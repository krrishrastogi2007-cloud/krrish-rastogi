#include<stdio.h>
int main(){
	int i,sum,count=1,x;
	while(count<=500){
		count=i;
		sum=0;
		while(i>0){
			x=i%10;
			sum=sum+(x*x*x);
			i=i/10;
		}
	}
	if(sum==count){
		printf("the no. is pallindrome %d",count);
	}
	count++;
}
