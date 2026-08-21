def calculate_interest(principal ,rate = 5.0,time = 1):
    interest = (principal * rate * time)
    return interest

print("Interest(all args):",calculate_interest(1000 , 7.5, 2))
print("Interest(default):",calculate_interest(1500))
print("Interest(custom rate):",calculate_interest(2000,rate = 6.5)) 