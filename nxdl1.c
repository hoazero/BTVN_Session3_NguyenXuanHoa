#include <stdio.h>
int main(){
	char name[200];
	printf("Moi nhap ho va ten");
	//scanf("%s",&name);
	gets(name);
	
	printf("Xin chao %s",name);
	
	return 0;
}
