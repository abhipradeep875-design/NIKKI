a = 10 
b = 3

print("a + b = " , a + b )
print("a - b = " , a - b )
print("a * b = " , a * b )
print("a / b = " , a / b )
print("a ** b = " , a **b)  #exponentiation

print("Relational operators ")
print("a > b = " , a > b)
print("a < b = " ,a < b)
print("a >= b = ", a >= b)
print("a <= b = ", a <=b)
print("a == b = " ,a == b)
print(" a != b =" , a != b)

print("Assignment operators")
x = 5 
print("x = " , x)
x += 3
print("x += 3 ->" , x)
x -= 3
print("x -= 3 ->" , x)
x *= 3
print("X *=3 ->",x)
x /= 3 
print("x /= 3 ->" , x)
x %= 5 
print("x %= 5 ->" , x)
x **= 3
print("x **= 3 ->" , x)
x //= 3 
print("x //= 3 ->", x)

print("Logical operators")
p = True
q = False
print("p and q = " , p and q)
print("p or q  = " , p or q)
print("not p = ", not p)

print("Bitwise operators")
a = 5 
b = 3 
print("a & b = " , a & b)
print("a | b = " , a | b)
print("a ^ b = " , a ^ b)
print("a << b = " , a << b)
print("a >> b = " , a >> b)

print("Ternary operator")
x = 15 
y = 20 

max_value = x if x > y else y
print("The maximum value is: ", max_value)
print("Membership operators")
list1 = [ 1 ,2,3,4,5,]
print("3 in list1: " , 3 in list1)
print("7 not in list1: " , 7 not in list1)

print("Identity operators")
a = [1,2,3]
b = a
c = [1,2,3]
print("a is b:" , a is c)
print("a is c = " , a is not b)
print("a == c: " , a== c)