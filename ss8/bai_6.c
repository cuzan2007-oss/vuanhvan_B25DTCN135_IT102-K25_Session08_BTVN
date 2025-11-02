#include <stdio.h>
int main(){
	int arr[5] = {1,2,3,4,5};
	int i;
	for(i=0 ; i<5 ; i++){
		if(arr[i] % 2== 0 ){
		printf("So chan la : %d\n", arr[i] + 3 );
		}
		else{
			printf("So le là : %d\n", arr[i] + 2);
		} 
	}
	return 0;

}

