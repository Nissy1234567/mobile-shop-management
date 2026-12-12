#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "shop.h"

void readText(const char *message, char text[], int size) {
    printf("%s", message);
    if (fgets(text, size, stdin) != NULL)
        text[strcspn(text, "\n")] = '\0';
}

int readInt(const char *message) {
    char line[100], *end;
    long value;
    while (1) {
        readText(message, line, sizeof(line));
        value = strtol(line, &end, 10);
        if (end != line && *end == '\0') return (int)value;
        printf("Please enter a valid whole number.\n");
    }
}

float readFloat(const char *message) {
    char line[100], *end;
    float value;
    while (1) {
        readText(message, line, sizeof(line));
        value = strtof(line, &end);
        if (end != line && *end == '\0' && value >= 0) return value;
        printf("Please enter a valid non-negative amount.\n");
    }
}
