my_list = [ 10, 20 , 30 , 40 ]
print(f"original list: {my_list}")
my_list.append(50)
print(f"After append: {my_list}")

my_list.insert(2,25)
print(f"After the insertion: {my_list}")

sliced_list = my_list[1:3]
print(f"Sliced list: {sliced_list}")