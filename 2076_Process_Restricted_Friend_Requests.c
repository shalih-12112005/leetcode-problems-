static int find_root(int* parent, int x) {
    while (parent[x] != x) {
        parent[x] = parent[parent[x]];
        x = parent[x];
    }
    return x;
}

bool* friendRequests(int n, int** restrictions, int restrictionsSize, int* restrictionsColSize, int** requests, int requestsSize, int* requestsColSize, int* returnSize) {
    *returnSize = requestsSize;
    bool* ans = (bool*)malloc((size_t)requestsSize * sizeof(bool));
    if (!ans) {
        return NULL;
    }

    int* parent = (int*)malloc((size_t)n * sizeof(int));
    int* rank = (int*)calloc((size_t)n, sizeof(int));
    for (int i = 0; i < n; i++) {
        parent[i] = i;
    }

    for (int i = 0; i < requestsSize; i++) {
        int ru = find_root(parent, requests[i][0]);
        int rv = find_root(parent, requests[i][1]);

        if (ru == rv) {
            ans[i] = true;
            continue;
        }

        bool allowed = true;
        for (int j = 0; j < restrictionsSize; j++) {
            int rx = find_root(parent, restrictions[j][0]);
            int ry = find_root(parent, restrictions[j][1]);

            if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                allowed = false;
                break;
            }
        }

        ans[i] = allowed;
        if (allowed) {
            if (rank[ru] < rank[rv]) {
                parent[ru] = rv;
            } else if (rank[ru] > rank[rv]) {
                parent[rv] = ru;
            } else {
                parent[rv] = ru;
                rank[ru]++;
            }
        }
    }

    free(parent);
    free(rank);
    return ans;
}
