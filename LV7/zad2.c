#include <stdio.h>
#include <stdlib.h>
 
int main(void){
    int n, m, i, j;
    float **matrica = NULL;
 
    FILE* pfile = NULL;
    FILE* fout = NULL;
 
    pfile = fopen("in.txt", "r");          
         if(pfile == NULL)
         return -1;    
    fout = fopen("out.txt", "w");
    if(fout == NULL)
        return -1;

       
        fscanf(pfile, "%d %d", &m, &n);
        fclose(pfile);
    
    

 
    matrica=(float**)calloc(m, sizeof(float*));
    if(matrica==NULL){
        return -2;
    }
 
    for(i=0; i<m; i++){
        *(matrica+i)=(float*)calloc(n,sizeof(float));
        if(*(matrica+i)==NULL){
            return -2;
        }
    }
 
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%f", (*(matrica+i)+j));
        }
    }
    for(i=0; i<m-1;i++){
        for(j=1; j<n; j++){
            fprintf(fout, "%.2f\t", *(*(matrica+i)+j));    
        }
        fprintf(fout, "\n");    
    }
 
    fclose(fout);
    
    for(i=0; i<m; i++){
        free(*(matrica+i));}
    free(matrica);
    return 0;
}