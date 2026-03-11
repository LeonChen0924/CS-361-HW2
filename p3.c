#include <stdio.h>
#include <stdlib.h>


int Merge(int A[], int B[], int m, int n, int C[]){
    int i = 0, j =0, k =0;
    int inversions = 0;
    while(i < m && j < n){
        if(A[i] <= B[j]){
            C[k++] = A[i++];
        }else{
            C[k++] = B[j++];
            inversions += (m - i);
        }
    }

    for(; i < m; i++){
        C[k++] = A[i];
    }

    for(; j< n; j++){
        C[k++] = B[j];
    }
    return inversions;
}

int MergeSort(int A[], int low, int high){
    int inversions = 0;
    if(low < high){
        int mid = low + (high - low)/2;

        inversions += MergeSort(A, low, mid);
        inversions += MergeSort(A, mid+1, high);

        int m = mid - low + 1;
        int n = high - mid;
        int C[m+n];

        inversions += Merge(&A[low], &A[mid+1], m, n, C);
        for(int i = 0; i < m+n; i++){
            A[low+i] = C[i];
        }
    }
    return inversions;
}

int main(){
    int A[] = {2, 4, 1, 3};
    int n = sizeof(A)/sizeof(A[0]);

    printf("Array: ");
    for (int i = 0; i < n; i++){
        printf("%d ", A[i]);
    }
    printf("\n");

    int inversions = MergeSort(A, 0, n-1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++){
        printf("%d ", A[i]);
    }
    printf("\n");

    printf("Inversions: %d", inversions);
    return 0;
}