def isprime(n):
    if n <= 1 :
        return False
    
    for i in range(2 , int(n**0.5)  + 1 ) :
        if n % i == 0 :
            return False
    return True 
    
start = int(input("Enter the starting number:"))

end = int(input("Enter the ending number :"));
print(f"Prime number in range between {start} and {end}")

for num in range(start, end + 1) :
    if isprime(num) :
        print(num ,end= " ")
          