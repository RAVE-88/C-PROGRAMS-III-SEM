#include<stdio.h>
struct city{
	char c[100];
};
struct employee{
	int empid;
	char ename[100];
	struct city ceij;	
};

int main()
{
	struct employee shyam;
	scanf("%d",&shyam.empid);
	getchar();
	scanf("%[^\n]s",shyam.ename);
	scanf("%[^\n]s",shyam.ceij.c);
	printf("Name:%s ID:%d pata:%s",shyam.ename,shyam.empid,shyam.ceij.c);
}