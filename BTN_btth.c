#include<stdio.h>
#include<math.h>
int main(){
	float a, b, c, sum, area, p ;
	printf("Hay nhap so thu nhat : ");
	scanf("%f", &a);
	printf("Hay nhap so thu hai : ");
	scanf("%f", &b);
	printf("Hay nhap so thu ba : ");
	scanf("%f", &c);
	
	if(a<=0  || b<=0 || c<=0 ){
		printf("Loi");
	}
	
	p= (a+b+c)/2; 
	
	if(a+b>c && b+c>a && a+c>b){
		printf("Ba so tren la do dai 3 canh cua 1 tam giac\n");
		sum = 2*p ;
		area = sqrt(p*(p-a)*(p-b)*(p-c));
		printf("Chu vi cua tam giac la : %f\n", sum);
		printf("Dien tich cua tam giac la : %f", area);
		}
	return 0;
}
