#include<stdio.h>
#include<stdlib.h>

 void swap (int *x, int *y){
        int aux;
        aux=*x;
        *x=*y;
        *y=aux;
    }
 
    void bubbleSort (int a[], int n) { 
        int i, j, chg, br=0;          
        for (i = 0, chg = 1; chg; i++) {
            chg = 0;
            for (j = 0; j < n-1-i; j++)
                if (a[j+1] < a[j]) {
                swap(&a[j], &a[j+1]);
                chg = 1;
                }
        }
    }
 
    int sekvencijalno(int K[], int x, int l, int *brk){
        int i;
        
        for (i=0; i<l; i++){
            (*brk)++;
            if (K[i]==x){ 
                return i;
            }
        }
        return -1;
    }
    
    int binarno (int K[], int x, int l, int *brk){
        int dg, gg, s;
        dg=0; 
        gg=l-1;
        
        while (dg<=gg){
            s=(dg+gg)/2;
            (*brk)++;
            if (x==K[s]){
                return s;
            }
            else if (x>K[s]) dg=s+1;
            else if (x<K[s]) gg=s-1;
        }
        if (dg>gg) return -1;
        }

int main(void){
    
    int N[5];
    FILE* pFile=NULL;
    int polje[500], kS, kB, korakS=0, korakB=0, i;
        float sum_korakS=0, sum_korakB=0, S=5, B=5, avgS, avgB;
    
    for(i=0; i<5; i++){
        do{
            scanf("%d", &N[i]);
        }while(N[i]<1 || N[i]>1000);
    }
    
     pFile = fopen("in1.txt", "r");
    if(pFile==NULL){
        return 1;
        }
        for(i=0; i<500; i++){
            fscanf(pFile, "%d", &polje[i]);
        }
    
    

 printf ("REZULTATI:\n");
        
        printf("Sekvencijalno:\n");
        for (i = 0; i < 5; i++) {
            korakS=0;
            kS=sekvencijalno(polje, N[i], 500, &korakS);
            if (kS!=-1){
                sum_korakS+=korakS;
            printf("%d. broj %d je pronadjen u %d koraka.\n",i+1, polje[kS], korakS);
            }
            else {
                S--;
                printf("%d. broj %d nije pronadjen.\n", i+1 ,N[i]);
            }
        }
        if (S!=0)
        avgS=sum_korakS/S;
        else avgS=0;
        
        printf("\nBinarno:\n");
        bubbleSort (polje, 500);
        for (i = 0; i < 5; i++) {
            korakB=0;
            kB=binarno(polje, N[i], 500, &korakB);
            if (kB!=-1){
                sum_korakB+=korakB;
            printf("%d. broj %d je pronadjen u %d koraka.\n",i+1, polje[kB], korakB);
           }
           else {
               B--;
               printf("%d. broj %d nije pronadjen.\n", i+1 ,N[i]);
           }
       }
       if (B!=0)
       avgB=sum_korakB/B;
       else avgB=0;
        printf("Srednji broj koraka za sekvencijalno pretrazivanje je: %.2f\nSrednji broj koraka za binarno pretrazivanje je: %.2f", avgS, avgB);
       
       fclose(pFile);
       return 0;
   }