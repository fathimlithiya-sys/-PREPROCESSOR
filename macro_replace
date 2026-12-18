#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void macro_replace(FILE *temp2,FILE *op)
{
char **old,**new,*p;
int count=0,i=0,flag,j;
char t[200],s[20];
while(fgets(t,199,temp2))
{
if(p=strstr(t,"#define"))
count++;
}

rewind(temp2);
old=malloc(sizeof(char *)*count);
new=malloc(sizeof(char *)*count);
for(i=0;i<count;i++)
{
old[i]=malloc(sizeof(char)*20);
new[i]=malloc(sizeof(char)*20);
}
i=0;
while(fgets(t,199,temp2))
{

if(p=strstr(t,"#define"))
{
p+=8;
j=0;
while(*p!=' ')
{

old[i][j]=*p;
p++;
j++;
}
old[i][j]='\0';

p++;
j=0;
while(!(*p==' ' || *p=='\n'))
{
new[i][j]=*p;
j++;
p++;
}
new[i][j]='\0';

i++;

}
}
rewind(temp2);
while(fgets(t,199,temp2))
{
p=t;
if((p=strstr(t,"#define"))==NULL)
{

for(i=0,flag=0;i<count;i++)
{
p=t;
while((p=strstr(p,old[i])))
{

flag=1;
*p='\0';
fprintf(op,"%s%s",t,new[i]);
p+=strlen(old[i]);
strcpy(t,p);

p=t;

}

}
if(i==count)
fprintf(op,"%s",t);
}
}
}
