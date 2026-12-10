#include<stdio.h>
int main()
{
char str[100];
int i=0;
printf("enter the string = ");
scanf("%s", str);
while(str[i]!= '\0')
{
i++;
}
printf("string length is= %d", i);
return 0;
}
Output
enter the string = sarthak
string length is= 7
