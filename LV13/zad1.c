// 1.	Korisnik treba unijeti cjelobrojnu vrijednost u rasponu od 1 do 7, 
//pri čemu 1 predstavlja ponedjeljak, a 7 nedjelju. 
//Ispisati poruku „Vikeeeend!“ ako je unesen broj koji označava neradne dane ili
//poruku „Radis jos %d dana do vikenda.“ ako je unesen broj koji označava radne dane.
//Za dane u tjednu koristiti enumeraciju.

#include <stdio.h>

enum week{Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday};


int main(){
int i;

do
scanf("%d", &i);
while(i<1 || i>7);
printf("REZULTATI:\n");
if(i>Friday)
printf("Vikeeeend!");
else
printf("Radis jos %d dana do vikenda\n", 5-i);

return 0;
}