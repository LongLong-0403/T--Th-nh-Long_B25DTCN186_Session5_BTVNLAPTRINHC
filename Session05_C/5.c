#include<stdio.h> 
int main() { 
int age  ; 
float ticket_price ; 
ticket_price = 20000; 
printf("Nhap tuoi : "); 
scanf("%d",&age); 
if(age<=0){ 
	printf("khong hop le ");
}else if(age<6){ 
	printf("mien phi"); 
}else if(age>=6&&age<=18){ 
	printf("so sien ve :%f",ticket_price*0.5); 
}else if(age>=19&&age<=60){ 
	printf("so sien ve :%f",ticket_price); 
}else{ 
	printf("so sien ve :%f",ticket_price*0.3); 
}
return 0 ; 
}
