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
	
struct posudba{
	char ime_filma[20];
	int datum;
	int sif;
};

Ulazni podaci u program su zapisani ispod. Tekst poslije znaka # označava komentar
linije i ne predstavlja ulaz u program:
1               # kreiranje filea
3               # upis podataka o clanu
Peric                                                                   
Pero                                                                       
1               #sifra clana                                                                  
Osjecka 132     #adresa                                                        
12345           #br tel
4               #izbornik posudbe
2               #broj filmova za posudbu                                  
1               #sifra clana koji posudjuje film                                              
Mrak film 1     #naziv filma
34              #dan posudbe
Mrak film 2     #naziv filma
35              #dan posudbe
5               #zavrsetak rada programa
*/