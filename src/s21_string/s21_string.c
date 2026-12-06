#include <stdio.h>

int s21_strlen(char* string) {
    int i = 0;
    while (string[i] != '\0') {
        i++;
    }
    return i;
}

int s21_strcmp(char* string1, char* string2) {
    int i = 0;
    while ((*(string1 + i) != '\0') && (*(string1 + i) == *(string2 + i))) {
        ++i;
    }
    return (string1[i] == string2[i]);
}

char* s21_strcpy(char* dest, const char* src) {
    char* result = dest;

    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }

    *dest = '\0';

    return result;
}

char* s21_strcat(char* dest, const char* src) {
    char* result = dest;
    while (*dest != '\0') {
        dest++;
    }
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return result;
}

char* s21_strchr(const char* str, int c) {
    while (*str != '\0') {
        if (*str == (char)c) {
            return (char*)str;
        }
        str++;
    }

    if ((char)c == '\0') {
        return (char*)str;
    }

    return NULL;
}

char* s21_strstr(const char* haystack, const char* needle) {
    if (*needle == '\0') {
        return (char*)haystack;
    }

    for (; *haystack != '\0'; haystack++) {
        const char* h = haystack;
        const char* n = needle;

        while (*h != '\0' && *n != '\0' && *h == *n) {
            h++;
            n++;
        }

        if (*n == '\0') {
            return (char*)haystack;
        }
    }

    return NULL;
}