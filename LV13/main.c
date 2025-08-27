// Implementirati makro koji racuna  indeks s u binarnom pretrazivanju (s = (dg+gg)/2).
//U glavnoj funkciji ucitati 500 brojeva iz datoteke in.txt te s tipkovnice traziti unos
//broja koji trazimo u danom polju u intervalu [1, 1000].
//Ispisati poruku „Broj nije nadjen.“ ili „Broj je nadjen.“ s obzirom na rezultat pretrazivanja.

#include<stdio.h>
#include<stdlib.h>
#include "header.h"



int main()
{
    FILE *pFile=NULL;
    int polje[500],x;
    
    pFile = fopen ("in.txt", "r");
    
    for(int i=0;i<500;i++)
    fscanf(pFile,"%d", &polje[i]);
    
    fclose(pFile);
    
    do{scanf("%d",&x);}while(x<1 || x>1000);
    
    bubbleSort(polje,500);
    printf("REZULTATI:\n");
    if(binarnoPretrazivanje(polje,500,x))
    printf("Broj je nadjen.");
    else
    printf("Broj nije nadjen.");
    
    return 0;
}