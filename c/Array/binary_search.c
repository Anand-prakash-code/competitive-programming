#include <stdio.h>

int search(int list[], int left, int right, int goal) {
    while (left <= right) {
        int center = left + (right - left) / 2;
        if (list[center] == goal) return center;
        if (list[center] < goal) left = center + 1;
        else right = center - 1;
    }
    return -1;
}

int main() {
    int items[] = {4, 11, 19, 25, 38, 42};
    int size = sizeof(items) / sizeof(items[0]);
    int pos = search(items, 0, size - 1, 25);
    
    if (pos != -1) printf("Found at index %d\n", pos);
    else printf("Not found\n");
    return 0;
}
