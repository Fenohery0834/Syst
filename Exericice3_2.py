import os, sys

if len(sys.argv) > 1:
    os.system(f"cp -r . {sys.argv[1]}")