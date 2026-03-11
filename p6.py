def insertion_sort(A, low, high):
    for i in range(low + 1, high + 1):
        key = A[i]
        p = i
        for j in range(i - 1, low - 1, -1):
            if A[j] > key:
                A[j + 1] = A[j]
                p = j
            else:
                break 
                
        A[p] = key

def diagonal_sort(mat):
    m = len(mat)
    n = len(mat[0])
    d = {}
    
    for i in range(m):
        for j in range(n):
            if (i-j) not in d:
                d[i-j] = []
            d[i-j].append(mat[i][j])
    
    for i in d:
        insertion_sort(d[i],0, len(d[i]) - 1)
    
    for i in range(m):
        for j in range(n):
            mat[i][j] = d[i-j].pop(0)
    
    return mat

mat = [
    [3, 3, 1, 1],
    [2, 2, 1, 2],
    [1, 1, 1, 2]
]

print("Input:")
for i in mat:
    print(i)

result = diagonal_sort(mat)

print("\nOutput:")
for i in result:
    print(i)