/*Napisati C program koji će učitati cijeli broj te u datoteku naziva suma.txt te upisati sumu njegovih znamenaka.
Za traženje sume znamenaka broja koristiti rekurziju.
NAPOMENA: Zadatak pokazati nastavniku na satu, VPL nema testcase-ove.*/

#include<stdio.h>

int suma (int n);


int main(){
    FILE *pFile;
    int broj;
    pFile=fopen("suma.txt", "w+");
    
    
    scanf("%d", &broj);
    int rezultat = suma(broj);
    

   
    printf("%d", rezultat);
    fprintf(pFile, "%d", suma(broj));
    fclose(pFile);
    return 0;
}

int suma(int n){
    if(n==0){
        return 0;
}
return(n%10 +suma(n/10));
}