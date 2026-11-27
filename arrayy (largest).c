//W.c.p to find the largest number within an array
#include<stdio.h>
int main(){
int i,n,max;
	printf("Enter the number of element:");
   	(scanf("%d",&n));
 for(i=0;i<n;i++){
 	int a[n];
 	max =a[0];
 	printf("enter the element:");
 	scanf("%d",&a[i]);
 	if (a[i]>max){
 		max=a[i];
	 }
 }
 printf("largest =%d",max);
 return 0 ;
}

