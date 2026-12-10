#include<stdio.h>
#include<math.h>
int main() {
	int n,c=0,res=0,rem=0,temp;
	printf("enter the number: ");
	scanf("%d",&n);
	temp=n;
	while(n!=0) {
		c++;
		n=n/10;
	}
	n=temp;
	while(n!=0) {
		rem=n%10;
		rem=round(pow(rem,c));
		res=res+rem;
		n=n/10;
	}
	if(res==temp) {
		printf("it is a armstrong number");
	}
	else {
		printf("it is not a armstrong number");
	}

}