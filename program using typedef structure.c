#include<stdio.h>
typedef struct{
	int RN;
	char name[50];
}student;
void main(){

student s1;
scanf("%d",&s1.RN);
scanf("%s",&s1.name);
printf("The roll number is%d of student %s",s1.RN,s1.name);

}

