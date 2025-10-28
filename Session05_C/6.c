#include<stdio.h> 
int main() {  
float a , b , result  ; 
char operator ; 
printf("nhap vao so a :"); 
scanf("%f",&a); 
printf("nhap toan tu :"); 
scanf(" %c", &operator);
printf("nhap vao so b :"); 
scanf("%f",&b);

switch(operator){ 
	case '+' : 
	result = a + b ; 
	printf("a+b=%.2f",result); 
	break ; 
	case '-' : 
	result = a - b ; 
	printf("a-b=%.2f",result); 
	break ; 
	case '*' : 
	result = a * b ; 
	printf("a*b=%.2f",result); 
	break ; 
	case '/' : 
		if(b==0){
			printf("loi:khong the chia cho 0"); 
		}else{ 
			printf("a/b=%.2f",result=a/b); 
		}
		break ; 
	default : 
		printf("Loi:Toan tu khong hop le"); 
		break; 
	} 

return 0 ; 
}
