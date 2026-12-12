# numbers = []

# for i in range(3):
#     num = int(input(f"Enter number {i + 1}: "))
#     numbers.append(num)

# print("The largest number is:", max(numbers))


num1 = int(input("Enter number 1: "))
num2 = int(input("Enter number 2: "))
num3 = int(input("Enter number 3: "))

if (num1 >= num2) and (num1 >= num3):
    largest = num1
elif (num2 >= num1) and (num2 >= num3):
    largest = num2
else:
    largest = num3

print("The largest number is:", largest)


# numbers = [int(input(f"Enter number {i + 1}: ")) for i in range(3)]

# if (numbers[0] >= numbers[1]) and (numbers[0] >= numbers[2]):
#     largest = numbers[0]
# elif (numbers[1] >= numbers[0]) and (numbers[1] >= numbers[2]):
#     largest = numbers[1]
# else:
#     largest = numbers[2]

# print("The largest number is:", largest)