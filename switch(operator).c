#include<stdio.h>
int main ()
{
	char op;
	double n1, n2;
	printf("enter the operator");
	scanf("%c", &op);
	printf("enter the n1,n2 values");
	scanf("%lf %lf", &n1, &n2);
	switch(op)
	{
		case '+': printf("result=%.2lf",n1+n2);
		break;
		case '-': printf("result=%.2lf",n1-n2);
		break;
		case '*': printf("result=%.2lf",n1*n2);
		break;
		case '/': printf("result=%.2lf",n1/n2);
		break; 
		default:("invalid operator");
	}
	return 0;
}
