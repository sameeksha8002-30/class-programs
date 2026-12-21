#include<stdio.h>
#include<string.h>
struct participants
{
int id; 
char name[20];
float marks;
};
void main()
{
struct participants p[20];
int n,i;
float sum=0,avg;
printf("enter the number of participants:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter the details of the participants %d\n",i+1);
printf("enter the name:");
scanf("%s",p[i].name);
printf("enter the enrollment id:"); 
scanf("%d",&p[i].id);
printf("enter the exam score:");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("average score is%f:",avg);
printf("participants eligible for distniction");
printf("\nID\tNAME\tMARKS\n");
for(i=0;i<n;i++)
{
printf("%s\t%d\t%f\n",p[i].name,p[i].id,p[i].marks);
}
if(p[i].marks>avg)
{
printf("%s\t%d\t%f\n",p[i].name,p[i].id,p[i].marks);
}
}



