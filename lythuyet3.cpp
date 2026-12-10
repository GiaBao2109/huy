#include <stdio.h>
#include <stdlib.h>
// %a[i]=a+i
// a[i]: *(a+i)
int main(){
	int a[5];
	for (int i=0;i<5;i++) scanf("%d",a+i); // a+ i la con tro tro den vi tri i
	for (int i=0;i<5;i++) printf("%d ",*(a+i));
	printf("\n");
	int b[5]={1, 2, 3, 4, 5};
	int *ptr=b;
	++ptr;
	printf("%d\n",*ptr);
	--ptr;
	printf("%d\n",*ptr);
	ptr+=3;
	printf("%d\n",*ptr);
	
	return 0;
}