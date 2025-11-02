#include <stdio.h>
int main(){
	int flag=0, listnumber[5], size = 5;
	for(int i=0 ; i<size ; i++){
	    printf("Moi ban nhap gia tri cua listnumber[%d] =",i);
	    scanf("%d",&listnumber[i]);
    }
		for(int i=0 ; i<size ; i++){
	    	if(	listnumber[i] % 2 == 0){
	    		
				printf("So chan la : %d\n",listnumber[i]);
	    	    flag = 1;
		}
		}	
	if(flag == 0){
		printf("Khong co so chan");
	}
	return 0;

}

