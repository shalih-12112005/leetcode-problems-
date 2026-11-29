int* plusOne(int* digits, int digitsSize, int* returnSize) {
    int* res = (int*)malloc((size_t)(digitsSize + 1) * sizeof(int));
    int carry = 1;
    int idx = digitsSize;
    for (int i = digitsSize - 1; i >= 0; i--) {
        int sum = digits[i] + carry;
        res[idx--] = sum % 10;
        carry = sum / 10;
    }
    if (carry > 0) {
        res[0] = carry;
        *returnSize = digitsSize + 1;
        return res;
    }
    for (int i = 0; i < digitsSize; i++) {
        res[i] = res[i + 1];
    }
    *returnSize = digitsSize;
    return res;
}
