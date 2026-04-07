import os, time, random

debut = time.time()

for i in range(2):
    if os.fork() == 0:
        time.sleep(random.randint(1, 10))
        os._exit(0)

# Le père attend les deux fils
os.wait()
os.wait()

fin = time.time()
print(f"Durée totale : {int(fin - debut)} secondes")