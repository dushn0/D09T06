#ifndef S21_STRING_H
#define S21_STRING_H

int s21_strlen(char* string);
int s21_strcmp(char* string1, char* string2);
char* s21_strcpy(char* dest, const char* src);
char* s21_strcat(char* dest, const char* src);
char* s21_strchr(const char* str, int c);
char* s21_strstr(const char* haystack, const char* needle);

#endif