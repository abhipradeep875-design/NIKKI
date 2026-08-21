def find_length(s):
    count = 0
    for char in s:
        count += 1
    return count

user_string = input("Enter the string: ")
length = find_length(user_string)
print("length of the string is:", length)