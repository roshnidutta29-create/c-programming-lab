//W.c.p to find the Smallest number within an array
#include<stdio.h>
int main(){
int i,n,min;
	printf("Enter the number of element:");
   	(scanf("%d",&n));
 for(i=0;i<n;i++){
 	int a[n];
 	min =a[0];
 	printf("Enter the element:");
 	scanf("%d",&a[i]);
 	if (a[i]<min){
 		min=a[i];
	 }
 }
 printf("smallest =%d",min);
 return 0 ;
}
