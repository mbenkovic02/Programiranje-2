#include<stdio.h>
#include<stdlib.h>
int main(void){
    FILE* pFile=NULL;
    int polje[500];
    int a;
    int n, i, flag=0, br=0;
    
    pFile = fopen("in1.txt", "r");
    if(pFile==NULL){
        return 1;
        }
        for(i=0; i<500; i++){
            fscanf(pFile, "%d", &polje[i]);
        }
        do{
        scanf("%d", &a);
        }while(a<1 || a>1000);
        
        n=sizeof(polje)/sizeof(int);
        
        for(i=0; i<500; i++){
            if(polje[i]==a){
                flag=1;
                br++;
                break;
            }
            br++;
        }
        
        printf("REZULTATI:\n");
        
        if(flag){
            printf("Broj %d je pronadjen nakon %d koraka.", a, br);
        }else{
            printf("Broj %d nije pronadjen.", a);
        }
        
        printf("\n\n");
        free(pFile);
        return 0;
        
}

