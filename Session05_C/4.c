#include<stdio.h> 
int main() { 
float income,tax ; //icome : thu nhap , tax : thue 
printf("thu nhap cua ban : "); 
scanf("%f",&income); 
if (income<0){
	printf("khong hop le "); 
}else if(income<=5){
	printf("thue thu nhap phai dong la %.2f", tax = income*(5.0/100));
}else if(5<income&&income<=10){
	printf("thue thu nhap phai dong la %.2f", tax = income*(10.0/100));
}else{
	printf("thue thu nhap phai dong la %.2f", tax = income*(15.0 /100));
}
return 0 ; 
}
