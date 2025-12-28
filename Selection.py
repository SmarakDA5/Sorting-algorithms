def selection(array):
    n=len(array)
    for i in range(0,n-1):
        min=i
        for j in range(i+1,n):
            if array[min]>array[j]:
                min=j;
        array[min],array[i]=array[i],array[min]
            
import random
array= random.sample(range(1,10),random.randint(5,7));
print("Before sort: ",*array)
selection(array)
print("After sort: ",*array)