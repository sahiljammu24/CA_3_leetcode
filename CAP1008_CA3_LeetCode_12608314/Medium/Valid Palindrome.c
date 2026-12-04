#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        if (!isalnum((unsigned char)s[left])) {
            left++;
        } 

        else if (!isalnum((unsigned char)s[right])) {
            right--;
        } 

        else {
            if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) {
                return false;
            }
            left++;
            right--;
        }
    }
    return true;
}
