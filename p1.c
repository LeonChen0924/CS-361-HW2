#include <stdio.h>

void TowerOfHanoi(int n, char a, char b, char c){
    if(n == 0){
        return;
    }
    TowerOfHanoi(n-1, a, c, b);
    printf("Move disk %d from Tower %c to Tower %c\n", n, a, c);
    TowerOfHanoi(n-1, b, a, c);

}

int main(){
    int n = 3;

    TowerOfHanoi(n, 'A', 'B', 'C');
    return 0;

}