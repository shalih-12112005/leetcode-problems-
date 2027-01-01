void backtrack(int* candidates, int candidatesSize, int remaining, int start,
               int* path, int pathSize,
               int*** result, int* returnSize, int** returnColumnSizes, int* capacity) {
    if (remaining == 0) {
        if (*returnSize >= *capacity) {
            *capacity *= 2;
            *result = (int**)realloc(*result, (*capacity) * sizeof(int*));
            *returnColumnSizes = (int*)realloc(*returnColumnSizes, (*capacity) * sizeof(int));
        }

        (*result)[*returnSize] = (int*)malloc(pathSize * sizeof(int));
        memcpy((*result)[*returnSize], path, pathSize * sizeof(int));
        (*returnColumnSizes)[*returnSize] = pathSize;
        (*returnSize)++;
        return;
    }

    for (int i = start; i < candidatesSize; i++) {
        if (candidates[i] <= remaining) {
            path[pathSize] = candidates[i];
            backtrack(candidates, candidatesSize, remaining - candidates[i], i,
                      path, pathSize + 1,
                      result, returnSize, returnColumnSizes, capacity);
        }
    }
}

int** combinationSum(int* candidates, int candidatesSize, int target, int* returnSize, int** returnColumnSizes) {
    int capacity = 16;
    int** result = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));
    *returnSize = 0;

    int* path = (int*)malloc(target * sizeof(int));

    backtrack(candidates, candidatesSize, target, 0,
              path, 0,
              &result, returnSize, returnColumnSizes, &capacity);

    free(path);
    return result;
}
