// ovdje pišete implementaciju svih funkcija deklariranih u headeru
#include <stdio.h>
#include <stdlib.h>
#include "header.h"
 
void inputNodeData(STUDENT* student){
    student -> ime = (char*)malloc(20*sizeof(char));
    if(student -> ime == NULL){
        perror("Greska:");
        return;
    }
    student -> prezime = (char*)malloc(30*sizeof(char));
    if(student -> prezime == NULL){
        perror("Greska:");
        return;
    }
    printf("Unesi id ucenika: ");
    scanf("%d",&student -> id);
    printf("unesi ime ucenika: ");
    scanf(" %19[^\n]",student -> ime);
    printf("unesi prezime ucenika: ");
    scanf(" %29[^\n]",student -> prezime);
    printf("Unesi prosjek ucenika: ");
    scanf("%f",&student -> prosjek);
}
 
float prosjekSvih(STUDENT *student){
    int brojac;
    float zbroj = 0;
    while(student != NULL){
        brojac++;
        zbroj += student -> prosjek;
        student = student -> nextNode;
    }
    return zbroj/brojac;
}
 
STUDENT* createSLList(void){
    STUDENT *headNode = (STUDENT*)malloc(sizeof(STUDENT));
    if(headNode == NULL){
        perror("Kreiranje:");
        return NULL;
    }else{
        inputNodeData(headNode);
        headNode -> nextNode = NULL;
    }
    return headNode; 
}
 
void traverseSLList(STUDENT* student){
    while(student != NULL){
        printf("ID: %d - %s %s, prosjek: %.2f\n", student -> id, student -> ime, student -> prezime, student -> prosjek);
        student = student -> nextNode;
    }
}
 
STUDENT* insertNewNodeSLList(STUDENT* headNode){
    STUDENT * newStudent = (STUDENT*)malloc(sizeof(STUDENT));
    if(newStudent == NULL){
        perror("Kreiranje:");
        return NULL;
    }else{
        inputNodeData(newStudent);
        newStudent -> nextNode = headNode;
    }
}
 
STUDENT* searchSLList(STUDENT* student, int id){
    while(student!= NULL){
        if(student -> id == id){
            return student;
        }
        student = student -> nextNode;
    }
    return NULL;
}
 
void deleteNodeSLList(STUDENT** studenti, STUDENT* trazeni_student){
    if(trazeni_student == NULL){
        printf("ne postoji trazeni student!\n");
        return;
    }
    else if(*studenti == trazeni_student){
        *studenti = (*studenti) -> nextNode;
            free(trazeni_student -> ime);
            free(trazeni_student -> prezime);
        free(trazeni_student);
    }else{
        STUDENT *traverseStudent = *studenti;
 
        while (traverseStudent -> nextNode)
        {
            if(traverseStudent -> nextNode == trazeni_student){
                traverseStudent -> nextNode = trazeni_student -> nextNode;
                     free(trazeni_student -> ime);
                     free(trazeni_student -> prezime);
                free(trazeni_student);
                
                break;
            }
            traverseStudent = traverseStudent -> nextNode;
        }
    }
}
 
STUDENT* deleteWholeSLList(STUDENT* headNode){
    STUDENT *deleteNode = NULL;
    while (headNode) {
         
        deleteNode = headNode;
        headNode = headNode -> nextNode;
             free(deleteNode -> ime);
             free(deleteNode -> prezime);
        free(deleteNode);
    }
return NULL;
 
}
