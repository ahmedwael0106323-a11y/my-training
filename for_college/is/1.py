# num1 = int(input("Enter number 1: "))
# num2 = int(input("Enter number 2: "))
# total =(num1 + num2 )
# average = total / 2
# print (f"the total is {total}")
# print(f"The average is : {average}")

# # name = "Ali"
# # age = 20
# # print(f"My name is {name} and I am {age} years old")

# # price = 12.5
# # print(f"Price: {price:.2f} EGP")
# #:.2 = 2 float 
# #:, = 100,000,000,00 easy to read

# # Read two space-separated integers on a single line
# a, b = map(int, input().split())

# # Print floor division, modulo, and power
# print(a // b)
# print(a % b)
# print(a ** b)

# a =list(range(1 , 10))
# print (a [0:9:2])
# print (a[:6:2])

a = [8, 5, 6]
num1 = a[0]
num2 = a[1]
sum = num1+ num2 
print (f"sum = {sum}")


lst = [8, "name", 6, [2, 3], 12.5]
lst[0] = 5
lst.append(100)
lst.remove(12.5)
lst.insert(3, "welcome")
print(lst)
# output [5, 'name', 6, 'welcome', [2, 3], 100]