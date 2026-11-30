#include<stdio.h>
int main()
{

int decimal,remainder,octal=0, placevalue=1;
printf("enter a decimal number");
scanf("%d",&decimal);
int temp=decimal;//save original number
while(decimal>0)
{
remainder=decimal%8;
octal=octal+remainder*placevalue;
decimal/=8;
placevalue *=10;
}
printf("octal of %d is %d/n",temp,octal);
return 0;
}
