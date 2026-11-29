
times = int(input())

names = []
control = []

for i in range(times):
    userinput = input()
    if names.count(userinput) == 0:
        names.append(userinput)
        control.append(1)
    else:
        names.append(userinput)
        while True:
            names[i] = userinput + "1" # check how to turn numbers to strings, cause we will be increasing the number each time there is the same string.
            if names.count(names[i]) > 1:
                print(end="")
            else:
                control.append(2)
                break


    
