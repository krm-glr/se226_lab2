#task1

positiveInt = int(input("Please enter a positive integer greater than 1: "))
while positiveInt < 2:
    positiveInt = int(input("Please enter a positive integer greater than 1: "))
result1 = str( positiveInt )
steps = 0
while positiveInt != 1:
    steps += 1
    if positiveInt % 2 == 0:
        positiveInt =int( positiveInt /2)
    else:
        positiveInt = positiveInt*3 + 1
    result1 += " -> "+ str(positiveInt)
print(result1)
print("Total steps: "+str(steps))

#task2

positiveInt2 = int(input("Please enter a number between 10 and 100: "))
while positiveInt2 < 10 or positiveInt2 > 100:
    positiveInt2 = int(input("Invalid input. Please enter a number between 10 and 100: "))
fizz = 0
buzz = 0
fizzbuzz = 0

for i in range(1,positiveInt2+1):
    if i % 7 == 0:
        print("("+str(i) + " is skipped)")
        continue
    elif i % 15 ==0:
        fizzbuzz +=1
        print("FizzBuzz")
    elif i % 3 == 0:
        fizz +=1
        print("Fizz")
    elif i % 5 == 0:
        buzz +=1
        print("Buzz")
    else:
        print(i)
print("--- Summary ---")
print("Fizz count : "+str(fizz)+"\n"+
      "Buzz count : "+str(buzz)+"\n"+
      "FizzBuzz count : "+str(fizzbuzz))


#task3

positiveInt3 = int(input("Please enter a number between 3 and 9: "))
while positiveInt3 < 3 or positiveInt3 > 9:
    positiveInt3 = int(input("Invalid input. Please enter a number between 3 and 9: "))
for i in range(positiveInt3+1):
    print("*"*i)
for i in range(positiveInt3):
    print("*"*(positiveInt3-i-1))