#include <stdio.h>
int main (){
	float BMI ,weight, height, idealweight,weight_to_lose;
	printf("\nEnter your heigth:");
	scanf("%f", &height);
	printf("\nEnter your weight:");
	scanf("%f", &weight);
	BMI=weight/height*height;
	printf("Your BMI=%f\n", BMI);
	idealweight= BMI*height*height;
	printf("Your Ideal_Weight= %f\n", idealweight);
	weight_to_lose=idealweight-weight;
	printf("Your Weight to Lose= %f", weight_to_lose);
	if(BMI>=20 && BMI<=25){
		printf("You have a normal weight\n");
	}else 
	if (BMI <20){
		printf("You need to gain %fkg of weight\n", weight_to_lose);
	}else 
	if(BMI>25){
		printf("You have to lose %fkg of weight\n", weight_to_lose);
	}
	return 0;
}
