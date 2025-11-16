#include <stdio.h>
#include <stdlib.h>
int main(){
	int x=5;
	int *ptr=&x;
	printf("Dia chi cua x trong bo nho:%p\n",&x);//su dung toan tu & de in ra dia chi cua bien
	printf("%d\n/",x);
	printf("Dia chi cua x trong bo nho:%p\n",ptr);//su dung con tro de truy cap va in gia tri cua bien
	printf("Gia tri con tro %d",*ptr);
}

