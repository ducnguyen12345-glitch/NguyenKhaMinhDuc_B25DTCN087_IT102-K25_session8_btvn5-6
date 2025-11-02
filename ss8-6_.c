#include <stdio.h>

int main(){
	int a[5] = {1, 2, 3, 4, 5};
	int i=0;
	printf("Mang ban dau: ");
	for( i=0; i<5; i++){
		printf("%d, ", a[i]);
	}
	
	for(i=0; i<5; i++){
		if(a[i]%2==0){
			a[i] += 2;
		}
		if(a[i]%2!=0){
			a[i]+=3;
		}
	}
	printf("  Mang sau khi thay doi: ");
	for(i=0; i<5; i++){
		printf("%d, ", a[i]);
	}	
	return 0;
}

