num = int(input("Enter a number: "))
for i in range(1, 13): # last is 12
    print (num , "x" , i , "=" , num * i)

num = int(input("Enter a number: "))
fact = 1
for i in range(1, num + 1):
    fact =fact * i
print("Factorial is:", fact)

for i in range(1, 5):
    for j in range(i) :
        print("*", end=" ")
    print( )

n = 90210
count = 0
while n > 0 :
    count = count + 1
    n //= 10
print(count)

nums = [4, 9, 2, 15, 7]
big =nums[0]
for i in nums:
    if i > big:
        big =i
print (big) 

for i in range(1, 16):
    if i % 15 == 0:
        print("FizzBuzz")
    elif i % 3 == 0:
        print("Fizz")
    elif i % 5 == 0:
        print("Buzz")
    else:
        print(i)

matrix = [[1, 2, 3], [4, 5, 6]] #nestid = matrix = [ two list = 2 rowas]
total = 0
for row in matrix:
    for val in row:
        total =total + val
print(total)