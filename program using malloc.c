#include<stdio.h>
int main(){

  int n;int i;
  
 scanf("%d",&n);
 int*a=malloc(16);
 i=n*sizeof(int);
 if(a==NULL){
 	printf("allocation failed\n");
 	
 }
 else
 {
 	printf("memory allocated %d",i);
 }
 free(a);
 return 0;
}
