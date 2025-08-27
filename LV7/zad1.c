//Datoteka Dat.txt iz koje cete citati vec je stvorena, ali njen sadrzaj
//nemojte mijenjati, inace nece proci testcaseovi

#include <stdio.h>
 
 
int main(void){
    int brStud, i;
    char Ime[50];
    char Prezime[50];
    FILE* fp = NULL;
    FILE* fout = NULL;
    fp = fopen("Dat.txt", "r");
    fout = fopen("Studenti.txt", "w");
    if(fp == NULL || fout == NULL)
        return -1;
    else{
        fscanf(fp, "%d", &brStud);
        fclose(fp);
    }
    for(i=0; i<brStud; i++){
        scanf("%49s %49s", Ime, Prezime);
        fprintf(fout, "%s %s\n", Ime, Prezime);
    }
    fclose(fout);
    return 0;
}