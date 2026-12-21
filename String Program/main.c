#include <stdio.h>
#include <stdlib.h>

#define MAX 200

int len1(char s[]);
void copy1(char d[], char s[]);
void concat1(char s1[], char s2[]);
int compare1(char s1[], char s2[]);
void reverse1(char s[]);
int palin1(char s[]);
int sub1(char s[], char sub[]);

int len2(char *s);
void copy2(char *d, char *s);
void concat2(char *s1, char *s2);
int compare2(char *s1, char *s2);
void reverse2(char *s);
int palin2(char *s);
int sub2(char *s, char *sub);

int main()
{
    char s1[MAX], s2[MAX], temp[MAX];
    int choice, res, i;

    printf("Enter the main string : ");
    fgets(s1, MAX, stdin);
    for (i = 0; s1[i] != '\0'; i++) {
        if (s1[i] == '\n') {
            s1[i] = '\0';
            break;
        }
    }

    while (1) {
        printf("\nString Operations Menu\n");
        printf("1  : Find Length (Without Pointers)\n");
        printf("2  : Copy String (Without Pointers)\n");
        printf("3  : Concatenate Strings (Without Pointers)\n");
        printf("4  : Compare Strings (Without Pointers)\n");
        printf("5  : Reverse String (Without Pointers)\n");
        printf("6  : Check Palindrome (Without Pointers)\n");
        printf("7  : Find Substring (Without Pointers)\n");
        printf("8  : Find Length (With Pointers)\n");
        printf("9  : Copy String (With Pointers)\n");
        printf("10 : Concatenate Strings (With Pointers)\n");
        printf("11 : Compare Strings (With Pointers)\n");
        printf("12 : Reverse String (With Pointers)\n");
        printf("13 : Check Palindrome (With Pointers)\n");
        printf("14 : Find Substring (With Pointers)\n");
        printf("15 : Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
        case 1:
            printf("Length : %d\n", len1(s1));
            break;

        case 2:
            copy1(temp, s1);
            printf("Copied string : %s\n", temp);
            break;

        case 3:
            printf("Enter second string : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            concat1(s1, s2);
            printf("Concatenated string : %s\n", s1);
            break;

        case 4:
            printf("Enter second string : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            res = compare1(s1, s2);
            if (res == 0)
                printf("Strings are equal.\n");
            else if (res > 0)
                printf("First string is greater.\n");
            else
                printf("Second string is greater.\n");
            break;

        case 5:
            reverse1(s1);
            printf("Reversed string : %s\n", s1);
            break;

        case 6:
            if (palin1(s1))
                printf("String is a palindrome.\n");
            else
                printf("String is NOT a palindrome.\n");
            break;

        case 7:
            printf("Enter substring : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            res = sub1(s1, s2);
            if (res != -1)
                printf("Substring found at index %d\n", res);
            else
                printf("Substring not found.\n");
            break;

        case 8:
            printf("Length : %d\n", len2(s1));
            break;

        case 9:
            copy2(temp, s1);
            printf("Copied string : %s\n", temp);
            break;

        case 10:
            printf("Enter second string : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            concat2(s1, s2);
            printf("Concatenated string : %s\n", s1);
            break;

        case 11:
            printf("Enter second string : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            res = compare2(s1, s2);
            if (res == 0)
                printf("Strings are equal.\n");
            else if (res > 0)
                printf("First string is greater.\n");
            else
                printf("Second string is greater.\n");
            break;

        case 12:
            reverse2(s1);
            printf("Reversed string : %s\n", s1);
            break;

        case 13:
            if (palin2(s1))
                printf("String is a palindrome.\n");
            else
                printf("String is NOT a palindrome.\n");
            break;

        case 14:
            printf("Enter substring : ");
            fgets(s2, MAX, stdin);
            for (i = 0; s2[i] != '\0'; i++) {
                if (s2[i] == '\n') {
                    s2[i] = '\0';
                    break;
                }
            }
            res = sub2(s1, s2);
            if (res != -1)
                printf("Substring found at index %d\n", res);
            else
                printf("Substring not found.\n");
            break;

        case 15:
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

int len1(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void copy1(char d[], char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        d[i] = s[i];
        i++;
    }
    d[i] = '\0';
}

void concat1(char s1[], char s2[]) {
    int i = len1(s1);
    int j = 0;
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
}

int compare1(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        }
        i++;
    }
    return s1[i] - s2[i];
}

void reverse1(char s[]) {
    int i = 0;
    int j = len1(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int palin1(char s[]) {
    int i = 0;
    int j = len1(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

int sub1(char s[], char sub[]) {
    int n1 = len1(s);
    int n2 = len1(sub);
    for (int i = 0; i <= n1 - n2; i++) {
        int j = 0;
        while (j < n2 && s[i + j] == sub[j]) {
            j++;
        }
        if (j == n2) {
            return i;
        }
    }
    return -1;
}

int len2(char *s) {
    int i = 0;
    while (*(s + i) != '\0') {
        i++;
    }
    return i;
}

void copy2(char *d, char *s) {
    int i = 0;
    while (*(s + i) != '\0') {
        *(d + i) = *(s + i);
        i++;
    }
    *(d + i) = '\0';
}

void concat2(char *s1, char *s2) {
    int i = len2(s1);
    int j = 0;
    while (*(s2 + j) != '\0') {
        *(s1 + i) = *(s2 + j);
        i++;
        j++;
    }
    *(s1 + i) = '\0';
}

int compare2(char *s1, char *s2) {
    int i = 0;
    while (*(s1 + i) != '\0' && *(s2 + i) != '\0') {
        if (*(s1 + i) != *(s2 + i)) {
            return *(s1 + i) - *(s2 + i);
        }
        i++;
    }
    return *(s1 + i) - *(s2 + i);
}

void reverse2(char *s) {
    int i = 0;
    int j = len2(s) - 1;
    while (i < j) {
        char temp = *(s + i);
        *(s + i) = *(s + j);
        *(s + j) = temp;
        i++;
        j--;
    }
}

int palin2(char *s) {
    int i = 0;
    int j = len2(s) - 1;
    while (i < j) {
        if (*(s + i) != *(s + j)) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

int sub2(char *s, char *sub) {
    int n1 = len2(s);
    int n2 = len2(sub);
    for (int i = 0; i <= n1 - n2; i++) {
        int j = 0;
        while (j < n2 && *(s + i + j) == *(sub + j)) {
            j++;
        }
        if (j == n2) {
            return i;
        }
    }
    return -1;
}
