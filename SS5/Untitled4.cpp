#include <stdio.h>

int main(){
	float Thue;
	float Thu_nhap;
	
	printf("So tien: ");
	scanf("%f", &Thu_nhap);
	
	if (Thu_nhap<=5) {
		Thue=Thu_nhap*0.05;		
	} else if (Thu_nhap>5&&Thu_nhap<=10) {
		Thue=Thu_nhap*0.1;
	} else {
		Thue=Thu_nhap*0.15;
	}
	printf("Thue thu nhap phai dong: %.2f", Thue);
	
	return 0;
}
