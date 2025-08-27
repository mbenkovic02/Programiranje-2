#include "lv6-2-func.c"
#include<stdio.h>
#include<stdlib.h>

ucitavanje(&artikli[0], int n) {
    for(int i=0;i<n; i++){
printf("Unesi ime %d. artikla\n", i+1);
scanf("%s",artikli[i].ime);
printf("Unesi kolicinu %d. artikla\n", i+1);
scanf("%d",&artikli[i].kolicina);
printf("Unesi cijenu %d. artikla\n", i+1);
scanf("%f",&artikli[i].cijena);
}
}
najveci(&artikli[0], int n) {
    for (i = 0; i < n; i++) {
if(max->cijena < artikli[i].cijena)
max = &artikli[i];

}
}