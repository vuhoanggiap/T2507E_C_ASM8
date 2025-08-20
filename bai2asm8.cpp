#include <stdio.h>
int main(){
	int n;
	printf("Nhap 1 so n: ");
	scanf("%d",&n);
	if(n <= 0){
		printf("so da nhap khong hop le!");
	}
	int taphop[n];
	for(int i = 0;i < n;i++){
		printf("so thu nhat: ",i+ 1);
		scanf("%d",&taphop[i]);
	}

	for(int i = 0;i < n;i++){
		for(int j = i + 1;j < n;){
			if(taphop[i] == taphop[j]){
				for(int a = j;a < n + 1;a++){
					taphop[a] = taphop[a + 1];
				}
				n--;
			}else{
				j++;
			}
		}

	}
	
	for (int i = 0; i < n; i++) {
        printf("%d ",taphop[i]);
    }
}
