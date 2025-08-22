
#include <stdio.h>

int main(void){

	int arr[5] = {};
	int num = 0;
	printf("Enter a number: \n");
	for(int i = 0; i < 5; ++i){
		scanf("%d", &num);
		arr[i] = num;
	}
	for(int i = 0; i < 5; ++i){
		printf("Your array value by input is %d\n", arr[i]);
	}
return 0;
}
