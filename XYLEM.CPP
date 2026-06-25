#include<stdio.h>
#include<conio.h>
void main()
{
	int arr[50],mid,low,high,n,i,x,flag=0,a;
	clrscr();
	printf("enter the size of array");
	scanf("%d",n);
	printf("enter the number of elements");
	for(i=0;i<=n;i++){
	scanf("%d",&a[i] );}
	printf("enter the element to be search");
	low=0;
	high=n-1;
	while(low<=high)
	mid = (low+high)/2;
	if(a[mid]==x)
	{
		flag=1;
		break;
	}
	elseif(a[mid]>x)
		{
			high=mid-1;
		}
	else
	{
		low=mid+1;
	}
	if(flag==1)
	{
		printf("element is found at %d",mid);
	}
	else
	printf("unsuccessful search");
	getch();
}