import os

r, w = os.pipe()
os.environ["TUBE_FD"] = str(r)

if os.fork() == 0:
    os.execlp("python3", "python3", "fils.py")
else:
    os.write(w, b"Hello")