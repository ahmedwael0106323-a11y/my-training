# grade = float(input("Enter student grade: "))

# if grade >= 80:
#     print("Good")

# elif grade >= 90:
#     print("Very Good")

# elif grade >= 100:
#     print("Excellent")

# else:
#     print("Invalid grade")


grade = float(input("Enter student grade: "))

if (grade < 0) or (grade > 100):
    print("Invalid grade")
elif grade >= 90:
    print("Excellent")
elif grade >= 80:
    print("Very Good")
elif grade >= 65:
    print("Good")
elif grade >= 50:
    print("Pass")
else:
    print("Fail")