#include<stdio.h>
int main ()
{
	int a,b;
	char ch;
	printf("enter a and b values:");
	scanf("%d %d",&a,&b);
	printf("enter the operator:");
	scanf("%c",&ch);
	switch(ch)
	{
		case'+':printf("%d + %d =%d",a,b,a+b);
		break;
		case'-':printf("%d - %d =%d",a,b,a-b);
		break;
		case'*':printf("%d * %d =%d",a,b,a*b);
		break;
		case'/':printf("%d / %d =%d",a,b,a/b);
		break;
		default:printf("error! operator is not correct");
	}
	return 0;
	
}
