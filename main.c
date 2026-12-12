#include <stdio.h>
#include <stdlib.h>


void main()
{
int i,count,count1;
char str[40];
system("clear");
printf("enter your string = ");
scanf("%s", & str);
for(i=0;str[i]!='\0';i++)
{
if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
{
count++;
}
else
{
count1++;
}
}
printf("no of vowels are %d\n", count);
printf("no of consonants are %d\n",  count1);
getchar();
}
