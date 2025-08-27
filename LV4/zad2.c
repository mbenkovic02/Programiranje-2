//Napišite C program koji će u polje struktura artikl omogućiti unos n (n<10) artikala
//(struktura ima članove ime, cijena i kolicina) te nakon toga omogućiti unos podataka za
//svaki artikl u polju prema redoslijedu: ime, kolicina te cijena. U pokazivač max spremiti
//memorijsku adresu najskupljeg artikla. Ispisati cijenu i količinu najskupljeg artikla.
//Primjer ulaznih podataka


#include<stdio.h>
struct artikl{
char ime[30];
int kolicina;
float cijena;
};
int main(){
struct artikl *max, artikli[10];
int i, n, x=0;
printf("Unesi broj artikala\n");
do{scanf("%d",&n);}
while(n<0 || n>10);
for(i=0;i<n; i++){
printf("Unesi ime %d. artikla\n", i+1);
scanf("%s",artikli[i].ime);
printf("Unesi kolicinu %d. artikla\n", i+1);
scanf("%d",&artikli[i].kolicina);
printf("Unesi cijenu %d. artikla\n", i+1);
scanf("%f",&artikli[i].cijena);

}
max= &artikli[x];

for (i = 0; i < n; i++) {
if(max->cijena < artikli[i].cijena)
max = &artikli[i];

}

printf("REZULTATI:\n");
printf("cijena: %.2f, kolicina: %d.", max->cijena, max->kolicina);
return 0;
}
