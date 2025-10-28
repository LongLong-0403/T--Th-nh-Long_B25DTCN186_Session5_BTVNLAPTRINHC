#include <stdio.h>
int main () { 
char kitu ; 
printf("nhap vao chu cai:"); 
scanf("%c",&kitu); 
if(65<=kitu && kitu<=90){ 
	kitu+=32 ; 
	printf("%c",kitu);
}else if(97<=kitu && kitu<=122){ 
	kitu-=32 ; 
	printf("%c",kitu); 
}

return 0 ; 
}
