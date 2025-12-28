def bubble(lst):
    n=len(lst)
    for i in range(0, n-1):
        for j in range(0, n-1-i):
            if lst[j] > lst[j+1]:
                lst[j],lst[j+1]=lst[j+1],lst[j]

import random
array= random.sample(range(1,10),random.randint(5,7));
print("Before sort: ",*array)
bubble(array)
print("After sort: ",*array)