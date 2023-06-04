
int lexicographic_sort(const char* a, const char* b) {
    return strcmp(a, b);
}

int lexicographic_sort_reverse(const char* a, const char* b) {
    return strcmp(b, a);
}

int sort_by_number_of_distinct_characters(const char* a, const char* b) {
    int charCountA[26] = {0};
    int charCountB[26] = {0};
    
    for (int i = 0; a[i] != '\0'; i++) {
        charCountA[a[i] - 'a'] = 1;
    }
    
    for (int i = 0; b[i] != '\0'; i++) {
        charCountB[b[i] - 'a'] = 1;
    }
    
    int distinctCountA = 0;
    int distinctCountB = 0;
    
    for (int i = 0; i < 26; i++) {
        distinctCountA += charCountA[i];
        distinctCountB += charCountB[i];
    }
    
    if (distinctCountA == distinctCountB) {
        return strcmp(a, b);
    } else {
        return distinctCountA - distinctCountB;
    }
}

int sort_by_length(const char* a, const char* b) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    
    if (lenA == lenB) {
        return strcmp(a, b);
    } else {
        return lenA - lenB;
    }
}

void string_sort(char** arr, const int len, int (*cmp_func)(const char* a, const char* b)) {
    int i, j;
    char* temp;
    
    for (i = 0; i < len - 1; i++) {
        for (j = 0; j < len - i - 1; j++) {
            if ((*cmp_func)(arr[j], arr[j + 1]) > 0) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
