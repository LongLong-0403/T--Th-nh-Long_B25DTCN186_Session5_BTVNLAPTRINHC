#include <stdio.h> 
int main () { 
int ConsumerType; 
float MonthlyElectricityConsumption , Surcharge , ElectricityBill , StairsMoney=0; 
printf("Nhap so dien:"); 
scanf("%f",&MonthlyElectricityConsumption) ; 
printf("Ho tieu dung (1.Hogiadinh , 2.Hokinhdoanh , 3.Hosanxuat):"); 
scanf(" %d",&ConsumerType); 
if(MonthlyElectricityConsumption<0){
	printf("loi chuong trinh"); 
}else if(MonthlyElectricityConsumption<=50){
	StairsMoney=MonthlyElectricityConsumption*1500 ; 
}else if(MonthlyElectricityConsumption<=100){
	StairsMoney=1500*50 + (MonthlyElectricityConsumption-50)*2000; 
}else if(MonthlyElectricityConsumption<=200){
	StairsMoney=1500*50 + 50*2000+ (MonthlyElectricityConsumption-100)*2500;	
}else{ 
	StairsMoney=1500*50 + 50*2000+50*2500+(MonthlyElectricityConsumption-200)*3000;	
}
switch(ConsumerType){
	case 1 : 
	Surcharge = 0.05*StairsMoney ; 
	break ; 
	case 2 : 
	Surcharge = 0.1*StairsMoney ; 
	break ; 
	case 3 : 
	Surcharge = 0.08*StairsMoney ; 
	break ; 
	default : 
	printf("khong hop le"); 
	return 0 ; 
}
	ElectricityBill = StairsMoney + Surcharge ; 
printf("Tien dien:%.0f",ElectricityBill);
return 0 ; 
}
