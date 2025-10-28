#include <stdio.h> 
int main(){ 
float m ; 
printf("so met khoi nuoc tieu thu:"); 
scanf("%f",&m); 
if(m<=0){ 
	printf("loi du lieu"); 
}else if(m<=10){
	printf("so tien tien nuoc phai tra la :%.1f",m*6000); 
}else if(m>=11&&m<=20){
	printf("so tien tien nuoc phai tra la :%.1f",10*6000+(m-10)*7000); 
}else if(m>=21&&m<=30){
	printf("so tien tien nuoc phai tra la :%.1f",10*6000+10*7000+(m-20)*8500); 
}else{
	printf("so tien tien nuoc phai tra la :%.1f",10*6000+10*7000+10*8500+(m-30)*10000); 
}



return 0 ; 
}
