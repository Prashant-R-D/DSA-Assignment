#include<stdio.h>
struct student{
	int n;
	char ch;
};
union data{
	int n;
	char ch;
};
void main(){
	struct student s1;
	union data d;
	char c;
	printf("The size of structure is:%d\n",sizeof(s1));
	printf("The size of union is:%d\n",sizeof(d));
	printf("The size of character is:%d\n",sizeof(c));
}
