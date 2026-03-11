#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void InsertionSort(int A[], int low, int high) {
    for(int i = low + 1; i <= high; i++) {
        int key = A[i];
        int p = i;
        for(int j = i - 1; j >= low && A[j] > key; j--) {
            A[j + 1] = A[j]; 
            p = j;
        }
        A[p] = key;
    }
}

void Merge(int A[], int B[], int m, int n, int C[]){
    int i = 0, j =0, k =0;
    while(i < m && j < n){
        if(A[i] <= B[j]){
            C[k++] = A[i++];
        }else{
            C[k++] = B[j++];
        }
    }

    for(; i < m; i++){
        C[k++] = A[i];
    }

    for(; j< n; j++){
        C[k++] = B[j];
    }
}

void MergeSort(int A[], int low, int high, int k){
    int n = high - low + 1;

    if(n <= k){
        InsertionSort(A, low, high);
        return;
    }
    if(low < high){
        int mid = low + (high - low)/2;

        MergeSort(A, low, mid, k);
        MergeSort(A, mid+1, high, k);

        int m = mid - low + 1;
        int n = high - mid;
        int C[m+n];

        Merge(&A[low], &A[mid+1], m, n, C);
        for(int i = 0; i < m+n; i++){
            A[low+i] = C[i];
        }
    }
}



int main(){
    srand(time(NULL));
    int size[] = {500, 2000, 8000};
    int k_val[] = {1, 2, 4, 8, 16, 32, 64};
    int n_size = 3;
    int n_k = 7;   
    int run = 5;

    for(int i = 0; i < n_size; i++){
        int n = size[i];
        printf("Array Size n = %d\n", n);

        for(int j = 0; j < n_k; j++){
            int k = k_val[j];
            double time = 0.0;

            for(int x = 0; x < run; x++){
                int *A = (int*)malloc(n*sizeof(int));
                for(int y = 0; y < n; y++){
                    A[y] = rand() % 10000;
                }
                clock_t start = clock();
                MergeSort(A, 0, n - 1, k);
                clock_t end = clock();
                double time1 = ((double)(end - start) / CLOCKS_PER_SEC) * 1000.0;
                time += time1;
                free(A);
            }
            double avg_time = time/run;
            printf("k = %d        Avg Time(ms) = %.4f\n", k, avg_time);
        }
        printf("\n");
    }

    return 0;
}