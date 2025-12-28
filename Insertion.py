def insertion(array):
    n=len(array)
    for i in range(1,n):
        key=array[i]
        j=i-1
        while j>=0 and key < array[j]:
            array[j+1]=array[j];
            j=j-1
        array[j+1]=key
           
import random
array= random.sample(range(1,10),random.randint(5,7));
print("Before sort: ",*array)
copy=array
insertion(array)
print("After sort: ",*array)