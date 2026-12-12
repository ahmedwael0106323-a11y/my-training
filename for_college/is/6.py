# # p = ["Happy", [2, 0, 1, 5]]

# # print(p[0][1])
# # print(p[1][3])

# # first_list = [8, "name", 6, [2, 3], 12.5]
# # first_list[3].remove(3)
# # print(first_list)

# nums = [8, 5, 6]

# t = sum(nums)
# print(f"Sum: {t}")

# l = len(nums)
# print(f"Length: {l}")

# nums.sort() # defualt Ascending
# print("Ascending:", nums)

# print("Descending:", nums[::-1])

# nums.sort(reverse=True)
# print("Descending:", nums)

# x = ["a", "b", "c"]
# y = x.copy()
# y[1] = "z"
# print("x:", x)
# print("y:", y)

# fruits = ["apple", "banana", "cherry"]
# if "banana" in fruits:
#     print("yes")
# else:
#     print("no")

import copy

a = [[1, 2], [3, 4]]
b = a.copy()
b[0][0] = 99

print("After shallow copy:", a)
####################################
c = copy.deepcopy(a)
c[0][0] = 500

print("After deep copy:", a)