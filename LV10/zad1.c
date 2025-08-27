#include <stdio.h>
#include <stdlib.h>
#include <math.h>

FILE *pFile;
typedef struct tocka{
float x;
float y;
float z;
}Tocka;
typedef struct trokut{
struct tocka *t1;
struct tocka *t2;
struct tocka *t3;
}Trokut;

void unesiTocke(Tocka*,int, FILE*);

void unesiTrokute(Trokut*, Tocka*,int, FILE*);

float pronadjiNajveciOpseg(Trokut*,int);








int main(void){
    int n, m;
    Tocka *tocke;
    Trokut *trokuti;
    float opseg;
    
    pFile = fopen ("model.txt","r");
    
    printf("Upisi broj tcocaka koje zelis unijeti: ");
    fscanf(pFile,"%d", &n);
    tocke=(Tocka*) malloc (n*sizeof(Tocka));
    if(tocke==NULL)
    return 1;
    
    printf("Upisi broj trokuta koje zelis unijeti: ");
    fscanf(pFile,"%d", &m);
    trokuti = (Trokut *) malloc (m*sizeof(Trokut));
    if(trokuti==NULL)
    return 1;
    
    unesiTocke(tocke, n, pFile);
    unesiTrokute(trokuti, tocke, m, pFile );
    opseg = pronadjiNajveciOpseg(trokuti, m);
    
    
    
    printf("REZULTATI:\n");
    printf("%.2f", opseg);
    free(tocke);
    free(trokuti);
    fclose (pFile);
    return 0;
    
}








void unesiTocke(Tocka* tocke,int n, FILE *pFile){
    for(int i = 0; i < n; i++)
    fscanf(pFile,"%f %f %f", &tocke[i].x, &tocke[i].y, &tocke[i].z);
}

void unesiTrokute(Trokut *T,Tocka *tocke,int m, FILE *pFile){
    int t1, t2, t3;
    for(int i = 0; i < m; i++){
        fscanf(pFile,"%d %d %d", &t1, &t2, &t3);
        T[i].t1 = &tocke[t1];
        T[i].t2 = &tocke[t2];
        T[i].t3 = &tocke[t3];
}
}

float udaljenost(struct tocka *t2, struct tocka *t1){
return sqrt(pow(t2->x-t1->x, 2) + pow(t2->y-t1->y, 2) + pow(t2->z-t1->z, 2));
}

float opseg(struct trokut t){
return udaljenost(t.t1, t.t2) + udaljenost(t.t2, t.t3) + udaljenost(t.t3, t.t1);
}

float pronadjiNajveciOpseg(Trokut* pT, int m){
    float najveci= 0, temp = 0;
    for(int i = 0; i < m; i++){
    temp = opseg(pT[i]);
    if(temp > najveci)
    najveci = temp;
    }
    return najveci;
}
