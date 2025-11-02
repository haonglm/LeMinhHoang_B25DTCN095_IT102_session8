#include<stdio.h>
int main(){
	
	int Listnumber[5] = {1,3,1,5,1};
	int max = Listnumber[0], min = Listnumber[0];
	
	for(int i = 0; i < 5; i++){
		if(Listnumber[i] > max){
			max = Listnumber[i];
		}
		if(Listnumber[i] < min){
			min = Listnumber[i];
		}
	}
		printf("so lon nhat la %d\n",max);
		printf("so nho nhat la %d",min);
	return 0;
}
