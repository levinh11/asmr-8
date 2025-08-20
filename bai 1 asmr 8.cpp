#include <stdio.h>
int main(){
	int n, i;

    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    int player[n];
	for(i=0;i<n;i++){
		printf("nhap phan tu thu %d",i+1);
		scanf("%d" ,&player[i]);
	}
	int k;
	printf("Nhap so lan xoay trai k: ");
    scanf("%d", &k);
    for (int i=0; i<k ; i++){
    	int temp=player[0];
    	for(int j=0;j<n-1;j++){
    		player[j]=player[j+1];
		}
		player[n-1] = temp;
	}
for (int i = 0; i < n; i++) {
        printf("%d ", player[i]);
    }
}