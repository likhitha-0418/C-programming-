#include<stdio.h>
int main()
{
	int units;
	float amount,charge,total_bill;
	printf("enter the units consumed:");
	scanf("%d", &units);
	if(units<=50)
	{
		amount=units*2.50;
		charge=30;
	}
	if(units<=100)
	{
		amount=units*3.00;
		charge=50;
	}
	if(units<=200)
	{
		amount=units*3.50;
		charge=75;
	}
	else
	{
		amount=units*5.00;
		charge=100;
	}
	total_bill=amount+charge;
	printf("electricity bill=%.2f",total_bill);
	return 0;
}
