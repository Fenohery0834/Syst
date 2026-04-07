import os

for i in range(5):
    if os.fork() == 0:
        print("Je suis un fils")
        break