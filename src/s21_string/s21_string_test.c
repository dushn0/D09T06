#include "s21_string.h"

#include <stdio.h>

void test_strlen();
void test_strcmp();
void test_strcpy();
void test_strcat();
void test_strchr();
void test_strstr();
#ifdef QUEST6

int main() {
    test_strlen();
    return 0;
}
#endif

#ifdef QUEST7

int main() {
    test_strcmp();
    return 0;
}
#endif

#ifdef QUEST8

int main() {
    char res[5];
    s21_strcpy(res, "WORLD");
    return 0;
}
#endif

#ifdef QUEST9

int main() {
    char str1[50] = "Hello";
    char str2[] = "WORLD";

    s21_strcat(str1, str2);
    return 0;
}
#endif

#ifdef QUEST10

int main() {
    s21_strchr("abc", 'a');
    return 0;
}
#endif

#ifdef QUEST11

int main() {
    s21_strstr("abc", "b");
    return 0;
}
#endif

#ifdef QUEST12

int main() {
    test_strlen();
    test_strcmp();
    test_strcpy();
    test_strcat();
    test_strchr();
    test_strstr();
    return 0;
}
#endif

void test_strlen() {
    char* tests[] = {"", "1324", "abcdefg\n"};
    int res[] = {0, 5, 8};
    for (int i = 0; i < 3; i++) {
        if (s21_strlen(tests[i]) == res[i]) {
            printf("SUCCESS\n");
        } else {
            printf("FAIL\n");
        }
    }
}

void test_strcmp() {
    char* tests1[] = {"", "1324", "abcdefg\n"};
    char* tests2[] = {"", "132", "abcdefg\n"};
    int res[] = {1, 1, 1};
    for (int i = 0; i < 3; i++) {
        if (s21_strcmp(tests1[i], tests2[i]) == res[i]) {
            printf("SUCCESS\n");
        } else {
            printf("FAIL\n");
        }
    }
}

void test_strcpy() {
    char* tests[] = {"", "1324", "abcdefg\n"};
    for (int i = 0; i < 3; i++) {
        char dest[s21_strlen(tests[i])];
        s21_strcpy(dest, tests[i]);
        if (s21_strcmp(dest, tests[i])) {
            printf("SUCCESS\n");
        } else {
            printf("FAIL\n");
        }
    }
}

void test_strcat() {
    char* tests[] = {"", "1324", "abcdefg\n"};
    char dest[][100] = {"abc", "abc", "abc"};
    char* res[] = {"abc", "abc1324", "abcabcdefg\n"};
    for (int i = 0; i < 3; i++) {
        s21_strcat(dest[i], tests[i]);
        if (s21_strcmp(dest[i], res[i])) {
            printf("SUCCESS\n");
        } else {
            printf("FAIL\n");
        }
    }
}

void test_strchr() {
    char* tests[] = {"", "1324", "abcdefg\n"};
    char chars[] = {'a', '2', '\n'};
    int expected[] = {0, 2, 7};

    for (int i = 0; i < 3; i++) {
        char* result = s21_strchr(tests[i], chars[i]);

        if (result == NULL) {
            if (expected[i] == -1) {
                printf("SUCCESS\n");
            } else {
                printf("FAIL\n");
            }
        } else {
            if (result - tests[i] == expected[i]) {
                printf("SUCCESS\n");
            } else {
                printf("FAIL\n");
            }
        }
    }
}

void test_strstr() {
    char* tests[] = {"bac", "1324", "abcdefg\n"};
    char chars[] = {'a', '2', '\n'};
    int expected[] = {1, 2, 7};
    for (int i = 0; i < 3; i++) {
        char needle[2] = {chars[i], '\0'};
        char* result = s21_strstr(tests[i], needle);
        if (result == NULL) {
            if (expected[i] == -1) {
                printf("SUCCESS\n");
            } else {
                printf("FAIL\n");
            }
        } else {
            if (result - tests[i] == expected[i]) {
                printf("SUCCESS\n");
            } else {
                printf("FAIL\n");
            }
        }
    }
}