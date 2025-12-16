#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    char temp;

    while (left < right) {
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() {
     
    char s1[] = {'h','e','l','l','o'};
    int i,size1 = sizeof(s1) / sizeof(s1[0]);

    reverseString(s1, size1);

    for ( i = 0; i < size1; i++) {
        printf("%c ", s1[i]);
    }
    printf("\n");

   
    char s2[] = {'H','a','n','n','a','h'};
    int size2 = sizeof(s2) / sizeof(s2[0]);

    reverseString(s2, size2);

    for ( i = 0; i < size2; i++) {
        printf("%c ", s2[i]);
    }

    return 0;
}

