//w.c.p to take a input as a array and display it on screen
#include<stdio.h>
int main()
{
	int i,n;
	printf("Enter the number of element:");
	scanf("%d",&n);
	int a[n]	;
	printf("Enter %d element:\n",n);
	for(i=0;i<n;i++)
	{
	scanf("%d",&a[i]);
	}
	printf("The array element are;\n");
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
}
