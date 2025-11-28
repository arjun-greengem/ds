#include <stdio.h>
#include <stdlib.h>
int a[100],i;
int n=0;
void create()
{
printf("\n total number of elements in the array:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
}
void insert()
{
int pos,i,data;
printf("\n position of insertion:");
scanf("%d",&pos);
for(i=n;i>=pos-1;1--)
{
a[i+1]=a[i];
}
printf("which value you want to add");
scanf("%d",&data);
a[pos-1]=data;
printf("new array is \n");
n++;
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}
}
void delete()
{
int pos,i;
printf("\n enter position of array to delete an element:");
scanf("%d",&pos);
for(i=pos-1;i<n-1;i++)
{
a[i]=a[i+1];
}
printf("new array is :\n");
n--;
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}}
void view()
{
int i;
printf("elemenets are : \n");
for(i=0;i<n;i++)
{
printf("%d\n",a[i];
}
}
int main()
{
int opt

