word = input("Enter a word: ").lower()
if word == word[::-1]:
    print("Palindrome")
else:
    print("Not palindrome")

vowels = sum(1 for ch in word)
print("Vowels count:", vowels)


# 1. فحص هل الكلمة بتتقرأ من اليمين زي الشمال
# if word == word [::-1]:
#     print("Palindrome")
# else:
#     print("Not palindrome")

# # 2. عد الحروف المتحركة بالطريقة البسيطة
# vowels_count = 0
# for ch in word:
#     if ch in "aeiou":
#         vowels_count += 1

# print("Vowels count:", vowels_count)

word = input (" enter a word ") .lower()
if word == word [:: -1]:
    print("Palindrome")
else:
     print("Not palindrome")

vowels_count = 0
for p in word :
    if p in "aeiou":
        vowels_count = vowels_count + 1

print(f"Vowels count: {vowels_count} ")     