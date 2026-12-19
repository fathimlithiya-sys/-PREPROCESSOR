#include<stdio.h>
#include "header.h"
void remove_comments(FILE *ip,FILE *temp1)
{
	char c,ch;
	while((c=fgetc(ip))!=EOF)
	{
		
		if(c=='/')
		{
			ch=fgetc(ip);
			if(ch=='/')
			{
				while((((ch=fgetc(ip)))!='\n') && (ch!=EOF));
				
				fputc('\n',temp1);
			}
			else if(ch=='*')
			{
				while(!(((c=fgetc(ip))=='*')&& ((ch=fgetc(ip))=='/')));
				
			}
			else
			{
				fputc(c,temp1);
				fseek(ip,-1,SEEK_CUR);
			}
		}
		else
			fputc(c,temp1);
	}
}

