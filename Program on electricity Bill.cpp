#include<stdio.h>
int main()
{
	int units;
	float amount,charge,total_amount;
	printf("Enter total units consumed:");
	scanf("%d",units);
	//Calculating electicity bill
	if(units<=50)
	{
		amount=units*2.50;
		charge=30.0;
	}
	else if (units<=100)
	{
		amount=units*3.00;	
		charge=50.0;
	}
	else if (units<=200)
	{
		amount=units*3.50;
		charge=75.0;
	}
	else if(units<=300)
	{
		amount=units*5.00;
		charge=125.0;
	}
	total_amount=amount+charge;
	printf("Electricity Bill:%.2f\n",total_amount);
	return 0;
}
