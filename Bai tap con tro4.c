#include <stdio.h>
void chuanHoaKhoangTrang(char s[]){
	int i=0;
	int j=0;
	int DaucachTruoc=0;
	while(s[i]== ' ')
	i++;
	for(;s[i] !='\0';i++){
		if(s[i]== ' '){
			if (!DaucachTruoc){
				s[j++]= ' ';
				DaucachTruoc=1;
			}
		}
		else{
			s[j++]=s[i];
			DaucachTruoc=0;
		}
	}
	if(j>0&&s[j-1]== ' '){
		j--;
		s[j]= '\0';
	}
}
int main(){
	char s[200];
	int n=0;
	char c;
	printf("Nhap chuoi:");
	scanf("%c",&c);
	while(c !='\n'&& n<199){
		s[n]=c;
		n++;
		scanf("%c",&c);
	}
	s[n]='\0';
	chuanHoaKhoangTrang(s);
	printf(" Ket Qua: [%s]\n",s);
	return 0;
}