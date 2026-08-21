def calculate(a , b) :
    sum_result = a + b
    diff_result = a -b
    prod_result = a *b
    return sum_result, diff_result, prod_result

x = 10
y = 5
sum_val , diff_val, prod_val = calculate(x , y)
print("Sum:",sum_val)
print("Difference:",diff_val)
print("Product:",prod_val)