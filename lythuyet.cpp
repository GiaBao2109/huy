#include <stdio.h>
#include <stdlib.h>
int main(){
	int a=300;
	int *ptr; //khai bao con tro
	// con tro phai cung kieu khai bao voi bien
	// con tro chua tham chieu den gia tri nao thi la null
	ptr= &a; // gan con tro voi dia chi a
	printf("dia chi cua bien a: %d\n",&a);
	printf("dia chi cua con tro: %d\n", ptr);
	// toan tu giai tham chieu
	printf("gia tri cua a: %d\n",a);
	printf("gia tri cua con tro: %d\n",*ptr);
	// thong qua con tro co the thay doi gia tri bien a
	*ptr=1000; // a=1000
	printf("gia tri cua a: %d\n",a);
	printf("gia tri cua con tro: %d\n",*ptr);
	return 0;
}