# numbers = [15, 42, 7, 89, 23]
# print("Max:", max(numbers))
# print("Min:", min(numbers))
# print("Index of 89:", numbers.index(89))


# l1 = [1, 2, 3]
# l2 = [4, 5, 6]
# l1.extend(l2)
# print(l1)

# text = "I love Java"
# print(text.replace("Java", "Python"))
# print(round(3.14159, 2))

# print (   )

# l1 = [1, 2, 3]
# l2 = [4, 5, 6]
# l1.extend.sorted(l2)
# print(l1)

# text = "I love Java"
# print(text.replace("Java", "Python"))
# print(f"{3.14159:.2f}")


# def sum_even(nums):
#     total = 0
#     for t in nums:
#         if t % 2 == 0:
#             total += t
#     return total

# result = sum_even([1, 2, 3, 4, 5, 6])
# print("the total:", result)


user_list = []
for i in range(5):
    val = int(input(f"Enter number {i+1}: "))
    user_list.append(val)

print("List:", user_list)
print("Sum:", sum(user_list))
print("Average:", sum(user_list) / len(user_list))