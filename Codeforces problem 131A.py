word = input()
control = 0

for i in range(len(word)):
    if word[i] == word[i].upper():
        control += 1
    else:
        print(end="")

if word[0] == word[0].upper()  and (len(word)) -1 == control:
    print(word)
elif word.upper() == word:
    print(word.lower())
elif control == len(word):
    print(word.capitalize())
elif word[0] == word[0].lower() and len(word)-1 == control:
    print(word.capitalize())
else:
    print(word)
