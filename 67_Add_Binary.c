char* addBinary(char* a, char* b) {
 int i = (int)strlen(a) - 1;
    int j = (int)strlen(b) - 1;
    int max_len = (i > j ? i : j) + 2;
    char* res = (char*)malloc((size_t)max_len + 1);
    int k = max_len;
    res[k] = '\0';
    int carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        res[--k] = (char)('0' + (sum % 2));
        carry = sum / 2;
    }
    char* out = (char*)malloc(strlen(res + k) + 1);
    strcpy(out, res + k);
    free(res);
    return out;   
}
