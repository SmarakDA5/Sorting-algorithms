def shellSort(array):
    n = len(array)
    gap = n // 2
    
    while gap > 0:
        for i in range(gap, n):
            temp = array[i]
            j = i
            while j >= gap and array[j - gap] > temp:
                array[j] = array[j - gap]
                j -= gap
            array[j] = temp
        gap //= 2

"""import random
array= random.sample(range(1,10),random.randint(5,7));
print("Before sort: ",*array)
copy=array
shellSort(array)
print("After sort: ",*array)"""

data = [int(x) for x in input().split()]
shellSort(data)
print(data)

