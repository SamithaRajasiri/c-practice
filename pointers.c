#include <stdio.h>

    int findMax(int* arr, int size) {
        int i, max = *(arr+0);
        for (i=0; i<size; i++) {
            if (max < *(arr+i))
                max = *(arr+i);
        }
        return max;
    }


int main() {

    int arr[] ={3,7,1,9,4};

    int size = sizeof(arr)/sizeof(arr[0]);

    printf("Largest value is %d\n", findMax(arr, size));

    return 0;
}