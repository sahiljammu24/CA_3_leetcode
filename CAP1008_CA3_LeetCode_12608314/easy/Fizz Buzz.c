char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** result = malloc(n * sizeof(char*));
    
    for (int i = 1; i <= n; i++) {
        result[i - 1] = malloc(12 * sizeof(char)); 
        
        if (i % 15 == 0) {
            sprintf(result[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            sprintf(result[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            sprintf(result[i - 1], "Buzz");
        } else {
            sprintf(result[i - 1], "%d", i);
        }
    }
    
    return result;
}
