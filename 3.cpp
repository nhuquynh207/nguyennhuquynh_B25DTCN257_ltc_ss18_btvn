#include <stdio.h>
int sum(int *x,int *y,int *kq){
	*kq=*x+*y;
}
int main(){
	int a=5,b=6;
	int result;
	sum(&a,&b,&result);
	printf("Ket qua:%d\n",result);
	return 0;
}

