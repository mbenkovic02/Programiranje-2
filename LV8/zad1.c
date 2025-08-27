/* Kako bi autograder mogao uspjesno upisati strukturu u datoteku
morate koristiti ovako definirane strukture


struct podaci
{		
	char prezime[20];
	char ime[20];
	int sifra;
	char adresa[100];
	int br_tel;
};

*/

#include<stdio.h>
#include<stdlib.h>
 
struct podaci
{       
    char prezime[20];
    char ime[20];
    int sifra;
    char adresa[100];
    int brT;
}CL;
 
void KreiranjeDatoteke();
void CitanjeIzDatoteke();
void PisanjeUDatoteke();
 
FILE *pfile;
 
int main(){
    int n;
    printf("\nIzbornik:\n 1-Kreiranje\n 2-Citanje\n 3-Pisanje\n 4-Zavrsetak programa\n");
    do{
        switch (n){
        case 1: KreiranjeDatoteke();
        break;
        case 2: CitanjeIzDatoteke();
        break;
        case 3: PisanjeUDatoteke();
        break;
        case 4: exit(EXIT_SUCCESS);
        break;
    }
    scanf("%d",&n);
    }while(n<1 || n>4 || n!=4);
    return 0;
}
 
void KreiranjeDatoteke(){
    pfile = fopen("clanovi.txt", "wb");
    fclose(pfile);
}
void CitanjeIzDatoteke(){
    pfile = fopen("clanovi.txt", "rb");
    fclose (pfile);
}
void PisanjeUDatoteke(){
    pfile = fopen("clanovi.txt", "ab");
    printf("Ime: ");
    scanf(" %[^\n]", CL.prezime);
    printf("Prezime: ");
    scanf(" %[^\n]", CL.ime);
    printf("Sifra: ");
    scanf("%d", &CL.sifra);
    printf("Adresa: ");
    scanf(" %[^\n]", CL.adresa);
    printf("Broj telefona: ");
    scanf(" %d", &CL.brT);
    fwrite(&CL,sizeof(struct podaci),1,pfile);
    fclose(pfile);
}



