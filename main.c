#include<stdio.h>
#include"header.h"
void main(int argc,char ** argv)
{
	char c;
	if(argc!=2)
	{
		printf("USAGE: ./a.out file.c\n");
		return;
	}
	FILE *ip=fopen(argv[1],"r");
	FILE *tp1=fopen("temp1.txt","w");
	remove_comments(ip,tp1);
	fclose(tp1);
	tp1=fopen("temp1.txt","r");
	FILE *tp2=fopen("temp2.txt","w");
	header_include(tp1,tp2);
	fclose(tp2);
	tp2=fopen("temp2.txt","r");
	FILE *op=fopen("abc.i","w");
	macro_replace(tp2,op);
	fclose(op);
	fclose(tp2);
	remove("temp1.txt");
	remove("temp2.txt");
}

