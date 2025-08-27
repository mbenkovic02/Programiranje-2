/*Rekurzija prima jednu cjelobrojnu vrijednost koja je visina piramide. 
U datoteku piramida.txt, koju ćete kreiratiiz programa,  „nacrtati“ piramidu od znakova '*' koja može imati maksimalnu visinu 30 redova. 
U main() dijelu učitati visinu piramide te pozvati rekurziju. Primjer piramide je prikazan niže.
n=5
     *
    *** 
   *****
  *******
 *********
 */
 
#include <stdio.h>
#include <stdlib.h>


int piramida(int n, int br);



int main(void){
    int n;
    scanf("%d",&n);
    piramida(n*2,0);
    return 0;
}
 


int piramida(int n, int br){
    if(n == 0)
        return 0;
    if(n % 2 != 0){
    for(int i =0;i<n/2;i++)
        printf(" ");
    for(int i =0;i<br;i++)
        printf("* ");
    printf("\n");}
    piramida(n-1,br+1);
}
 
 
 
 