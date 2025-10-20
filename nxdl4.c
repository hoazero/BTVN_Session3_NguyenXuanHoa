#include <stdio.h>
int main(){
	float diem_Toan, diem_Van, diem_Anh;
	printf("Nhap diem Toan \n");
	scanf("%f",&diem_Toan);
	printf("Nhap diem Van \n");
	scanf("%f",&diem_Van);
	printf("Nhap diem Anh \n");
	scanf("%f",&diem_Anh);
	    float tong_diem, diem_TB;
	    tong_diem = diem_Toan + diem_Van + diem_Anh;
	    diem_TB = (diem_Toan + diem_Van + diem_Anh) / 3;
	    printf("tong diem %.2f \n diem TB %.2f \n",tong_diem, diem_TB);
	
	return 0;
}
