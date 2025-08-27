/* Obratite pozornost na format ulaznih podataka za pojedinog ucenika. 
 * Ulazni podaci za svakog ucenika su formata:
Pero
Peric
3000103921082
2.12
1.1.1992.
 * gdje su vrijednosti redom: ime, prezime, matbr, prosjek i datum.
 * S obzirom na ulazne podatke formirajte strukturu. Pripazite na veličinu podatka za matbr te format zapisa datuma (točke nakon dana, mjeseca i godine)
 */
#include <stdio.h>
typedef struct datum{
    int dan;
    int mjesec;
    int godina;
}DATUM;


int main(){

int i, n, najveci, redni_br;

struct student{
    char ime[20];
    char prezime[20];
    int matbr;
    float prosjek;
    DATUM rodjendan;
};
struct student broj[40];
printf("unesite broj ucenika u razredu\n");
do{scanf("%d", &n); }
while(n > 40, n<1);
for(i = 0; i < n; i++){
    printf("Unesi ime studenta:\n");
    scanf("%19s", &broj[i].ime);
    printf("Unesi prezime studenta:\n");
    scanf("%19s", &broj[i].prezime);
    printf("Unesi maticni broj studenta:\n");
    scanf("%d", &broj[i].matbr);
    printf("Unesi prosjek studenta:\n");
    scanf("%f", &broj[i].prosjek);
    printf("Unesi datum rodjenja:\n");
    scanf("%d.%d.%d.", &broj[i].rodjendan.dan, &broj[i].rodjendan.mjesec, &broj[i].rodjendan.godina);
    };
    najveci = 0;
for(i = 0; i < n; i++)
{
if(broj[i].prosjek > najveci)
{
najveci = broj[i].prosjek;
redni_br = i;
};
};
printf("REZULTATI:\n");
printf("%s %s", broj[redni_br].ime, broj[redni_br].prezime);

return 0;
}

