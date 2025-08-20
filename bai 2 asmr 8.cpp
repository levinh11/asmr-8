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
	int ketQua[n]; 
    int dem = 0;  
	for (int i = 0; i < n; i++) {
        int  isDuplicate = 0;
        for (int j = 0; j < dem ; j++) {
            if (player[i] == ketQua[j]) {
                isDuplicate =1;
                break;
            }
        }
        if (!isDuplicate) {
            ketQua[dem] = player[i];
            dem++;
        } 
        
}
for (i = 0; i < dem; i++) {
        printf("%d ", ketQua[i]);
    }
}