import os

r1, w1 = os.pipe() # fils -> pere
r2, w2 = os.pipe() # pere -> fils

if os.fork() == 0:
    mot = input("Entrez un mot : ")
    os.write(w1, mot.encode())
    res = os.read(r2, 4).decode()
    print(f"Résultat : {res}")
else:
    mot = os.read(r1, 50).decode()
    trouve = "0"
    if os.path.exists("texte.txt"):
        with open("texte.txt", "r") as f:
            if mot in f.read().split(): trouve = "1"
    os.write(w2, trouve.encode())