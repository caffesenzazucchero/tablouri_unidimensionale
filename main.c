#include <stdio.h>
int main() {
    int v1[] = {35, 78, 30, 200, 42};
    int n = sizeof(v1) / sizeof(v1[0]);
    // Calculăm dimensiunea vectorului

    int min = v1[0];
    int max = v1[0];

    for(int i = 1; i < n; i++) {
        if(v1[i] < min) min = v1[i];
        if(v1[i] > max) max = v1[i];
    }

    printf("Min = %d\n", min);
    printf("Max = %d\n", max);
    printf("MaxDiff (Max - Min) = %d\n", max - min);

    return 0;
}
