#include <stdio.h>
#include <math.h>

typedef struct tocka {
    float x;
    float y;
    float z;
} Tocka;
typedef struct trokut {
    struct tocka *t1;
    struct tocka *t2;
    struct tocka *t3;
} Trokut;

void unesiTocke(Tocka *p, int n){
for(int i = 0; i < n;i++){
scanf("%f%f%f", &p[i].x, &p[i].y, &p[i].z);

}
}

void unesiTrokute(Trokut *t, Tocka *p, int m){
int ind1,ind2,ind3;
for(int i = 0;i < m;i++){
scanf("%d %d %d",&ind1,&ind2,&ind3);
t[i].t1 = &p[ind1];
t[i].t2 = &p[ind2];
t[i].t3 = &p[ind3];
}
}
float pronadjiNajveciOpseg(Trokut *t, int m){
float d;
float opseg[m];
for(int i = 0;i < m;i++){
opseg[i] = 0;
for(int j = 0;j <3;j++){
d = sqrt((double)pow((t[j].t3->x-t[j].t2->x-t[j].t1->x),2)+pow((t[j].t3->y-t[j].t2->y-t[j].t1->y),2)+pow((t[j].t3->z-t[j].t2->z-t[j].t1->z),2));
opseg[i] += d; }
}
float max = opseg[0];
for(int i = 0;i<m;i++){
    if(max < opseg[i]){
max = opseg[i];
}
}
return max;
}

/* Ukoliko koristite dodatne funkcije mozete ih navesti nakon ovog komentara */


int main(void)
{
  int n, m;
  Tocka tocke[100];
  Trokut trokuti[100];
  float opseg;

  printf("Upisi broj tocaka koje zelis unijeti: ");
  scanf("%d", &n);

  printf("Upisi broj trokuta koje zelis unijeti: ");
  scanf("%d", &m);

  unesiTocke(tocke, n);
  unesiTrokute(trokuti, tocke, m);

  opseg = pronadjiNajveciOpseg(trokuti, m);

  printf("REZULTATI:\n");
  printf("%.2f", opseg);

	return 0;
}

//ovdje pisete implementaciju potrebnih funkcija. 