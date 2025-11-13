#include<stdio.h>
#include<string.h>
	int main(){
		char str[100];
		printf("nhap chuoi ki tu :");
		fgets(str,sizeof(str),stdin);
		printf("chuoi nhap cua ban la :%s\n",str);
		return 0;
	}

	
