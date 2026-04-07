import os

nom = input("Nom du fichier : ")
os.execl("/usr/bin/emacs", "emacs", nom)