char* kthDistinct(char** arr, int arrSize, int k) {
    int freq[1000] = {0};
    for (int i = 0; i < arrSize; i++) {
        for (int j = 0; j < arrSize; j++) {
            if (strcmp(arr[i], arr[j]) == 0) {
                freq[i]++;
            }
        }
    }
    for (int i = 0; i < arrSize; i++) {
        if (freq[i] == 1) {
            k--;
            if (k == 0) {
                return arr[i];
            }
        }
    }
    return "";
}
