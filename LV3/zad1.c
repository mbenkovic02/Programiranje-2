#include<stdio.h>
int main(){

char *mjeseci[]={ "sijecanj", "veljaca", "ozujak", "travanj", "svibanj", "lipanj", "srpanj", "kolovoz", "rujan", "listopad", "studeni", "prosinac"};
int mjesec;

printf("Unesi broj mjeseca\n");
scanf("%d", &mjesec);
printf("REZULTATI:\n");

if(mjesec<1 || mjesec>12){
printf("Nekorektan broj mjeseca.");
}
else{
printf("%s", *(mjeseci + mjesec-1));
}


return 0;
}