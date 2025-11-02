#include <stdio.h>
int main(){
	int listnumber[100], size;
	printf("Moi ban nhap so luong cua mang:");
	scanf("%d",&size);
	for(int i=0 ; i<size ; i++){
	    printf("Moi ban nhap gia tri cua listnumber[%d] =",i);
	    scanf("%d",&listnumber[i]);
	}
	return 0;

}

