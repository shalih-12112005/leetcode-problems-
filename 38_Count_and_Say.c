char* countAndSay(int n) {
    char* curr = (char*)malloc(5000 * sizeof(char));
    char* next = (char*)malloc(5000 * sizeof(char));
    curr[0] = '1';
    curr[1] = '\0';

    for (int i = 1; i < n; i++) {
        int len = strlen(curr);
        int j = 0;
        int k = 0;

        while (j < len) {
            char ch = curr[j];
            int count = 0;

            while (j < len && curr[j] == ch) {
                count++;
                j++;
            }

            next[k++] = count + '0';
            next[k++] = ch;
        }

        next[k] = '\0';

        char* temp = curr;
        curr = next;
        next = temp;
    }

    free(next);
    return curr;
}
