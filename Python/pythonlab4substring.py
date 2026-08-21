def check_substring(main_string,sub_string):
    if sub_string in main_string:
        print(f"Yes,'{sub_string}' is a substring of main_string.")
    else:
        print(f"NO,'{sub_string}' is not a substring of mainstring")
        
main_string = input("Enter the main string:")
sub_string = input("Enter the sub string:")
check_substring(main_string,sub_string)
