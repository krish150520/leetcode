def counting_sort(A):
    n = len(A)
    k = max(A)

    
    C = [0] * (k + 1)

    
    B = [0] * n

    
    for i in range(n):
        C[A[i]] = C[A[i]] + 1


    for i in range(1, k + 1):
        C[i] = C[i] + C[i - 1]

    
    for i in range(n - 1, -1, -1):
        B[C[A[i]] - 1] = A[i]
        C[A[i]] = C[A[i]] - 1

    return B


A = [2, 5, 3, 0, 2, 3, 0, 3]

print("Original Array:", A)

B = counting_sort(A)

print("Sorted Array:", B)