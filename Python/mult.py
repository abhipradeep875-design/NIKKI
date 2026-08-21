#num = int(input("Enter the number: "))

#print(f"Multiplication table of {num} is:" )

#for i in range(1 , 11) :
#   print(f"{num} * {i}  = {num * i}") 
#num = int(input("Enter the number: "))
#print("Eligilble for vote" if num >= 18 else "Not eligible for vote")

#name = "pradeep"
#print(name[::-1])

#def triangle_area(a , b , c) :
 #  s = (a + b + c) / 2
  # area = (s * (s - a) * (s - b) * (s -c)) ** 0.5
   #return area
#num1 =float(input("Enter the first number:"))
#num2 = float(input("Enter the second number:"))
#num3 = float(input("Enter the third number:"))

#print(f"The area of the triangle is: {triangle_area(num1,num2 ,num3)}")

def print_date(d , m , y) :
   print( d , m , y ,sep = "/")
   
print_date(1, 2, 2023)