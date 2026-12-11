#include <stdio.h>
void chuThuong(char s[],int n){
	int i;
	for(i=0;i<n;i++){
		if(s[i]>='A'&&s[i]<='Z'){
			s[i]=s[i]+32;
		}
	}
}
void chuHoa(char s[],int n){
	int i;
	for(i=0;i<n;i++){
		if(s[i]>='a'&&s[i]<='z'){
			s[i]=s[i]-32;
		}
	}
}
int main(){
	char s[100],c;
	int i,n=0;
	c=getchar();
	while(c!='\n'){
		s[n]=c;
		n++;
		c=getchar();
	}
	chuThuong(s,n);
	for(i=0;i<n;i++){
		printf("%c",s[i]);
	}printf("\n");
	chuHoa(s,n);
	for(i=0;i<n;i++){
		printf("%c",s[i]);
	}
	return 0;
}