#include <stdio.h>
#include <string.h>

int isPalindromeRec(char s[], int left, int right) {
    if(left >= right) return 1;
    if(s[left] != s[right]) return 0;
    return isPalindromeRec(s, left + 1, right - 1);
}

int isPalindrome(char s[]) {
    int len = strlen(s);
    return isPalindromeRec(s, 0, len - 1);
}

int main() {
    char s[100];

    printf("Enter string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';

    if(isPalindrome(s))
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");

    return 0;
}
