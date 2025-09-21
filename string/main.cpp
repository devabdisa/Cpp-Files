#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char str1[30] = "David";
    char str2[] = "Hello";
    char str3[30];
    char str4[] = " there";

    cout << "Original str1: " << str1 << endl;

    // strcpy - Copy string
    strcpy(str1, "YouAreNotMe");
    cout << "After strcpy: " << str1 << endl;

    // strncpy - Copy limited characters
    strncpy(str3, str2, 4);
    str3[4] = '\0'; // Null-terminate
    cout << "After strncpy: " << str3 << endl;

    // strcat - Concatenation
    strcat(str2, str4);
    cout << "After strcat: " << str2 << endl;

    // strncat - Concatenate limited characters
    strncat(str3, "abcdef", 3);
    cout << "After strncat: " << str3 << endl;

    // strlen - Get length of a string
    cout << "Length of str2: " << strlen(str2) << endl;

    // strcmp - String comparison
    cout << "strcmp(\"abc\", \"def\"): " << strcmp("abc", "def") << endl;
    cout << "strcmp(\"def\", \"abc\"): " << strcmp("def", "abc") << endl;
    cout << "strcmp(\"abc\", \"abc\"): " << strcmp("abc", "abc") << endl;
    cout << "strcmp(\"abc\", \"abcdef\"): " << strcmp("abc", "abcdef") << endl;
    cout << "strcmp(\"abc\", \"ABC\"): " << strcmp("abc", "ABC") << endl;

    return 0;
}
