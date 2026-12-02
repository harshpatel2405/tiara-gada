// * Count Vowels and Consonants

#include <stdio.h>

int main()
{
    char str[50];

    printf("Enter the string : ");
    scanf("%[^\n]", str);

    int i = 0;
    int vowel = 0;
    int consonant = 0;
    int extra = 0;
    while (str[i] != '\0')
    {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            if (str[i] == 'a' || str[i] == 'A' || str[i] == 'e' || str[i] == 'E' || str[i] == 'i' || str[i] == 'I' || str[i] == 'o' || str[i] == 'O' || str[i] == 'u' || str[i] == 'U')
            {
                vowel++;
            }
            else
            {
                consonant++;
            }
        }
        else 
        {
            extra++;
        }
        i++;
    }

    printf("Vowels : %d\n", vowel);
    printf("Consonants : %d\n", consonant);
    printf("Characters except vowels and consonants : %d\n", extra);
    return 0;
}