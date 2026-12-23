from itertools import permutations

word1 = "SOME"
word2 = "TIME"
result = "SPENT"


letters = set(word1 + word2 + result)

for digits in permutations(range(10), len(letters)):
    mapping = dict(zip(letters, digits))

    
    if mapping["S"] == 0 or mapping["M"] == 0:
        continue

    def value(word):
        num = 0
        for ch in word:
            num = num * 10 + mapping[ch]
        return num

    num1 = value(word1)
    num2 = value(word2)
    num3 = value(result)

    if num1 + num2 == num3:
        print("Solution:")
        print(mapping)
        print(f"{num1} + {num2} = {num3}")
        break
else:
    print("No solution")
    