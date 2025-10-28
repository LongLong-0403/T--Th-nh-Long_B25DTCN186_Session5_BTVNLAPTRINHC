#include<stdio.h> 
int main() { 
float a , b, x ; 
printf("nhap vao so a : "); 
scanf("%f",&a); 
printf("nhap vao so b : "); 
scanf("%f",&b); 
x = -b/a ; 
if(a==0 && b==0){ 
	printf("pt vo so nghiem"); 
}else if (a==0 && b !=0 ){ 
	printf("pt vo nghiem"); 
}else{
	printf("pt co nghiem %.2f",x); 
}
return 0 ; 
}
