#include<stdio.h>
void main()
{
float weight,height,bmi;
printf("enter the weight in kg:");
scanf("%f",&weight);
printf("enter thre height in m:");
scanf("%f",&height);
bmi=weight/height*height;
printf("the  bm is %f",bmi);
}
