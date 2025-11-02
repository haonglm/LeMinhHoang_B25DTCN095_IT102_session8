#include<stdio.h>
int main(){
	
	int Listnumber[5] = {1,3,9,5,7};
	int flag = 0;
	for(int i = 0; i < 5; i++){
		if(Listnumber[i] % 2 == 0){
			printf("%d\n",Listnumber[i]);
			flag = 1;
			}	
		}
		if(flag == 0){
		printf("khong chua so chan");
	}
	return 0;
}
