#include<stdio.h>
#include<stdlib.h>
void main()
{
int a[10],*ptr;
 
 ptr=malloc(10*sizeof(int));
 if(ptr!=NULL)
 {
 	printf("memory allocated\n");
 	printf("ptr size is%d\n",a);
 	ptr=realloc(ptr,10*sizeof(int));
 	if(ptr!=NULL)
 	{
	 printf("memory realloctaed\n");
	 printf("ptr size after reallocation is%d\n",a);
	 }
 	
 }
 ptr[0]=10;
 printf("ptr[0]=%d\n",ptr[0]);
 ptr[19]=6;
 printf("ptr[20]%d\n=",ptr[20]);
 
 
// printf("Ptr=%d\n",ptr);
// printf("a=%d\n",a);
// 
// ptr=realloc(ptr,10*sizeof(int));
// 
	

	
}
