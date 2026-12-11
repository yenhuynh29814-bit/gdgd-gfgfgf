#include <stdio.h>
int main(){
	char s[]="Tran Huynh Khanh";
	char holot[50],ten[50];
	int vt=-1;
	for(int i=0;s[i]!='\0';i++){
		if(s[i]== ' '){
			vt=i;
		}
	}
	if(vt==-1){
		holot[0]='\0';
		int m=0;
		for(int k=0;s[k]!='\0';k++){
			ten[m]=s[k];
			m++;
		}
		ten[m]='\0';
	}
	else{
		for(int j=0;j<vt;j++){
			holot[j]=s[j];
		}
		holot[vt]='\0';
		int k=vt+1;
		int m=0;
		while(s[k]!='\0'){
			ten[m]=s[k];
			k++;
			m++;
		}
		ten[m]='\0';
	}
	printf("%s\n",holot);
	printf("%s\n",ten);
	return 0;
}