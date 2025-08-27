#include <stdio.h>
#include <stdlib.h>
#define makro(s,dg,gg) (s)=((dg)+(gg))/2

void swap (int *x, int *y) { 
 int aux; 
 aux = *x; 
 *x = *y; 
 *y = aux; 
}
 
void bubbleSort (int *a, int n) { 
 int i, j, chg; 
 for (i = 0, chg = 1; chg; i++) { 
 chg = 0; 
 for (j = 0; j < n-1-i; j++) 
 if (a[j+1] < a[j]) { 
 swap(&a[j], &a[j+1]); 
 chg = 1; 
 } 
 } 
}
 

 
int binarnoPretrazivanje(int *V, int n, int x){
int dg,s,gg;
 
dg = 0;
gg = n-1;
while (dg<=gg){
    
makro(s,dg,gg); 
 
if (x == V[s])
return 1;
else if (x>V[s]) 
dg = s+1; 
else if (x<V[s]) 
gg = s-1; 
}
if (dg>gg)
return 0;
}
 