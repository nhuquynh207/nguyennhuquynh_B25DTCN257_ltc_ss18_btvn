#include <stdio.h>
void swap(int *a,int *b){
	int temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int a=5;
	int b=10;
	
	printf("Vi tri truoc khi thay doi:\n a=%d va b=%d",a,b);
	swap(&a,&b);
	printf("\nVi tri sau khi doi:\n a=%d b=%d",a,b);
}


