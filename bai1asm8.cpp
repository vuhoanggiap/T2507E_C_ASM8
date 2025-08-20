#include <stdio.h>

int main(){
	int n;
	printf("hay nhap 1 so nguyen duong n: ");
	scanf("%d",&n);
	int taphop[n];
	if(n <= 0){
		printf("so da nhap khong hop le!");
	};
	
	for(int i = 0;i < n;i++){
		printf("hay nhap so thu %d: ",i + 1);
		scanf("%d",&taphop[i]);
	}
	
	int k;
	printf("nhap mot so k: ");
	scanf("%d",&k);
	
	for(int i = 0;i < k ;i++){
		int temp = taphop[0];
		for(int j = 0;j < n - 1;j++){
			taphop[j] = taphop[j+1];	
		}
		taphop[n-1] = temp;
		
	}
	printf("%d",taphop[n]);
}
