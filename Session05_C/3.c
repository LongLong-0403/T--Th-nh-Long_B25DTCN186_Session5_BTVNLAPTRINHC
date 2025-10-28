#include<stdio.h> 
int main() { 
float avg ; 
printf("nhap vao diem trung binh :"); 
scanf("%f",&avg); 
if(avg<0||avg>10){ 
	printf("khong hop le "); 
}else if(avg>=8){ 
	printf("hoc luc gioi");
}else if(avg>=6.5){ 
	printf("hoc luc kha");
}else if(avg>=5){ 
	printf("hoc luc trung binh");
}else{ 
	printf("hoc luc yeu ");

}
return 0 ; 

}
