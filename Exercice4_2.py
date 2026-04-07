import os, sys

r, w = os.pipe()
if os.fork() == 0:
    os.dup2(w, sys.stdout.fileno())
    print("Message_du_fils")
else:
    os.dup2(r, sys.stdin.fileno())
    msg = sys.stdin.readline()
    print(f"Père a reçu : {msg}")