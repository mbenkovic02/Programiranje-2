#include<stdio.h>
#include<stdlib.h>
int najveci (int **a, int n, int m);

int main(){
        // a je matrica, m i n su dimenzije matrice
        int **a, m, n;
        
        // zbog testinih slucajeva potrebno je prvo unijeti velicinu n, a tek zatim m
        do{
            scanf("%d", &n);
        }while(n<2||n>5);
        do{
            scanf("%d", &m);
        }while(m<2||m>5);
        
        a=(int**)calloc(m,sizeof(int*));
        if(a==NULL){
            return 1;
        }
        }
        
        
        for(i=0; i<n, i++){
            for(j=0;j<m;j++)
            
        }
        //ovdje ide vas kod za upis dimenzija matrice i elemenata u matricu
        //pogledajte primjer 3 u LV
        
        //Ispis rezultata
        printf("\nREZULTATI:\n");
        printf("%d", najveci (a,n,m));
        return 0;
}
int najveci (int **a, int n, int m){
        //ova funkcija treba vratiti vrijednost najveceg elementa u predanoj matrici
       //ovdje ide vas kod
}
