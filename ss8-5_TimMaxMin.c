#include <stdio.h>

int main(){
	int a[5] = {5, 12, 23, 36, 45};
	int max = a[0];
	int min = a[0];
	
	for(int i = 0; i<5; i++){
		if(a[i]>max){
			max = a[i];
		}
		if(a[i] < a[0]){
			min = a[i];
		}	
	}
	
	printf("Cac phan tu trong mang: ");
	for(int i = 0; i < 5; i++){
	printf("%d ", a[i]);
	}
	printf("\nPhan tu lon nhat: %d", max);
	printf("\nPhan tu nho nhat: %d", min);
	return 0;
}

