import random
secret_number = random.randint(1,100)
tries = 10
tries_left = 9

print("Welcome to the word guessing game(1-100)!")
print(f"You have {tries} tries left:")
while tries_left >= 0:
    guess = int(input("Enter your guess:"))
    if guess < secret_number:
        print(f"Think Higher!{tries_left} Tries left")
        tries_left = tries_left - 1
    elif guess > secret_number:
        print(f"Think Lower!{tries_left} Tries left")
        tries_left = tries_left - 1
    else:
        print("You got it!!")
        break
if tries_left < 0:
    print(f"Game Over! The number was {secret_number}")

