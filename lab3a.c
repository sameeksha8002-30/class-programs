#include<stdio.h>
void main()
{
int j1,j2,j3,longest;
printf("enter the distance in m for j1,j2,j3:");
scanf("%d%d%d",&j1,&j2,&j3);
longest=j1;
if(j2>longest)
{
longest=j2;
}
if(j3>longest)
{
longest=j3;
}
printf("longest =%d\n",largest);
}
