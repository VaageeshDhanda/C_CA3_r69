#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    int i = 0;
    int a = strlen(s) - 1;

    while (i < a) {

        if (!isalnum(s[i])) {
            i++;
        }
        else if (!isalnum(s[a])) {
            a--;
        }
        else {
            if (tolower(s[i]) != tolower(s[a])) {
                return false;
            }
            i++;
            a--;
        }
    }
    return true;
}
