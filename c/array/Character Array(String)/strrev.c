// * 2. 6. Reverse     -- strrev() -- Reverses the string 
#include <stdio.h>
#include <string.h>

int main()
{
    // & 1. reverse using strlen function -- it is modifying Original Array
    char str1[50] = "Hello World";
    printf("String Function -- Reverse of '%s' is ", str1);
    strrev(str1);
    printf("'%s'\n", str1);

    // & 2. reverse using logic
    char str2[50] = "Hello World";
    int low = 0;
    int high = strlen(str2) - 1;

    printf("Logic -- Reverse of '%s' is ", str2);

    while(low < high)
    {
        char temp = str2[low];
        str2[low] = str2[high];
        str2[high] = temp;

        low++;
        high--;
    }    
    printf("'%s'\n", str2);

    return 0;
}

// low = 0;
// high = 4;

// swap low and high values 

// low ++
// high --



// low < high
// 0 <-> 4
// 1 <-> 3
// 2 <-> 2
// // 3 <-> 1

// 0 1 2 3 4 
// a m p e r 

// 0 1 2 3 4 
// r e p m a 