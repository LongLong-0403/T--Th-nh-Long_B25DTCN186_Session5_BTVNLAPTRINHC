#include <stdio.h> 
int main(){ 
float salary ,wage ; 
int number_of_working_day_in_month , allowance  , award=0,position; // tr? c?p , 
 
printf("nhap he so luong :");
scanf("%f",&salary); 
printf("nhap so ngay cong :"); 
scanf("%d",&number_of_working_day_in_month); 
printf("chu vu (1.nhanvien,2.totruong,3.quanly) :"); 
scanf(" %d",&position); 
switch(position){  //ép d? li?u cho ch?c v? 
	case 1 : 
	allowance = 500000; 
	break ; 
	case 2 : 
	allowance = 1000000 ; 
	break ; 
	case 3 : 
	allowance = 2000000; 
	break ; 
	default : 
		printf("khong hop le "); 
}
	if(number_of_working_day_in_month>26){ 
		award = (number_of_working_day_in_month-26)*200000 ; 
	}
wage = number_of_working_day_in_month*160000*salary+allowance+award ; 
printf("luong:%.0f",wage); 
return 0 ; 
	
}
