import os

for i in range(1, 6):
    if os.fork() == 0:
        print(f"Je suis le fils {i}")
        break