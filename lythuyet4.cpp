#include <stdio.h>
#include <stdlib.h>
// cap phat dong trong c
// tim hieu them ham calloc
int main(){
 // cu phap ham malloc
 	 //data_type *pointerName=(type_cast*)malloc(size_of_byte);
 	 // malloc xin c?p phát byte sau dó tr? v? con tr? void nên ph?i ép ki?u
 	 // vd xin cap phat mang co 1000000 phan tu
 	 int *ptr=(int*)malloc(100000000* sizeof(int));//4m 
 	 int n=5;
	  if (ptr==NULL) printf("loi");
 	 for (int  i=0;i<n;i++){
 	 	scanf("%d",&ptr[i]);
	  }
	  for(int i=0;i<n;i++){
	  	printf("%d",ptr[i]);
	  }
	  free(ptr); // giai phong bo nho xin cap phat
	  return 0; 
}