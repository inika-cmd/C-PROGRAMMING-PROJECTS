#include<stdio.h>
int main() {
	int i,num,sum=0;
	printf("enter the number: ");
	scanf("%d",&num);
	for(i=1; i<num; i++) {
		if(num%i==0) {
			sum=sum+i;
		}
	}
	if(sum==num && num>0) {
		printf("%d is a perfect number",num);
	}
	else {
		printf("%d is not a perfect number",num);
	}
	return 0;
}