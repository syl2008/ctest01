def add(a,b):
    return a + b
def is_even(n):
    return n % 2 ==0
def max_of(lst):
    if not lst:
        return None
    max_value = lst[0]
    for number in lst:
      if number > max_value:
        max_value = number
    return max_value#此处如果不写return则返回None

a = 5;b = 10
n = int(input("Enter n : "))
lst = [1,2,3,4,5]
result1 = add(a,b)
result2 = is_even(n)
result3 = max_of(lst)
print(result1)
print(result2)
print(result3)