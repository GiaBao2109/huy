#include <stdio.h>
#include <stdlib.h>

// xay dung ham tham tri
void tang1(int a){
   a+=100;	
}
// xay dung ham tham chieu
void tang2(int *a){ // ham tang 2 co kieu con tro int co ten la a
	*a+=100; //toan tu giai tham chieu
}
void swap(int *a, int *b){
	int temp=*a; // luu gia tri bien ma con tro a dang tro toi
	*a=*b; // gan gia tri con tro b dang cho toi cho gia tri cua con tro a dang cho toi
	*b=temp;
}
int main(){
	int a=300;
	tang1(a);
	printf("gia tri cua a khi ham tang1 ket thuc: %d\n",a);
	tang2(&a); // ham con tro thi chuyen dia chi vao
	printf("gia tri a khi ham tang 2 ket thuc: %d\n",a);
	int x=1000,y=2000;
	swap(&x,&y);
	printf("x= %d, y= %d\n",x,y);
	return 0;
	
	
}