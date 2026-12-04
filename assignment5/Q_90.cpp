#include <stdio.h>

int main() {
    char str[100];

    printf("Enter a string in lower case: ");
    gets(str);
    int i=0;
    while(str[i]!='\0')
	{
    	
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        i++;
    }

    printf("String in Upper Case: %s", str);

    return 0;
}
