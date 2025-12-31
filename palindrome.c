#include<stdio.h>
int main()
{
	char str[20];
	int i,lenght=0,flag=1;
	printf("Enter the word:");
	gets(str);
	//find the lenght without using strlen
	while(str[lenght]!='\0')
	{
		lenght++;
	}
	//check plaindrome
	for(i=0;i<lenght/2;i++)
	{
		if(str[i]!=str[lenght-i-1])
		{
			flag=0;
			break;
		}
	}
	if(flag==1)
	{
		printf("word is palindrom!\n");
	}
	else
	{
		printf("word is not palindrom!\n");
	}
}

