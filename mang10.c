#include <stdio.h>
#include <math.h>
int main(){
	int n;
	printf("Enter length of arr ");
	scanf("%d", &n);
	int arr[n];
	int i, j;
	for(i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	printf("mang sau khi nhap la ");
	for(i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
	printf("\ncac so nguyen to trong mang la ");
	for(i = 0; i < n; i++){
		int nunber = arr[i];
		int prime_number = 1;
		
		if(nunber < 2){
			prime_number = 0;
		}else{
			for(j = 2; j <= sqrt(nunber); j++){
				if(nunber % j == 0){
					prime_number = 0;
					break;
				}
			}
		}
		if(prime_number == 1){
			printf("%d ", nunber);
		}
	}
	
	printf("\n---------------------------------------\n");
	return 0;
}
