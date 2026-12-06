#include<stdio.h>
#include<stdlib.h>

void strrevX(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char *Start = str;
    char *End = NULL;
    char Temp = '\0';

    while ((*str != '\0'))
    {
        iLength++;
        str++;
    }
    
    str--;

    End = str;

    while (Start < End)
    {
        Temp = *Start;
        *Start = *End;
        *End = Temp;

        Start++;
        End--;
    }
    

}

int main()
{

    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n]s",Arr);

    strrevX(Arr);

    printf("Reverse string is : %s\n",Arr);

    return EXIT_SUCCESS;
}