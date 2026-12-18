#include<stdio.h>
#include"header.h"
void remove_comment(const char *input, const char* output)
{
FILE *ip =fopen("input","r");
FILE *op =fopen("output","r");
char ch,c;
while((ch=fgetc(ip))!=EOF)
{
    if(ch=='/')
    {
         c=fgetc(ip); 
        if(c=='/')
        {
             while((c=fgetc(ip))!='\n' && c != EOF);
        }
        else if(c=='*')
        {
            while((ch=fgetc(ip))!= EOF)
            {
                 if(ch== '*')
                 {
                     c=fgetc(ip);
                        if(c=='/')
                        {
                            break;
                        }
                }
            }
        }
        else 
        {
             fputc(ch,op);
             fputc(c,op);
        }
    }
    else
    {
         fputc(ch,op);
    }
}
fclose(ip);
fclose(op);
}
