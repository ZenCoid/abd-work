LAB 13 SUBMISSION - VERSION 2

This version changes the coding style/order only in the student-written parts:
- task1/receipt.h and receipt.cpp
- task2/validator.h, validator.cpp, and signup.cpp

The starter/example files are kept as they were in the previous submission.
Required function names, input/output, and behavior remain unchanged.

TASK 1 (run from task1)
Compile the source files and link them:
  g++ -c main.cpp
  g++ -c banner.cpp
  g++ -c fee.cpp
  g++ -c receipt.cpp
  g++ main.o banner.o fee.o receipt.o -o parking.exe
  .\parking.exe

TASK 2 - CIPHER (run from task2)
  g++ -shared -static -o cipher.dll cipher.cpp
  g++ -static messenger.cpp cipher.dll -o messenger.exe
  .\messenger.exe

TASK 2 - PASSWORD VALIDATOR (run from task2)
  g++ -shared -static -o validator.dll validator.cpp
  g++ -static signup.cpp validator.dll -o signup.exe
  .\signup.exe

DELIVERY FOLDERS
After building, copy messenger.exe and cipher.dll into deliver.
Copy signup.exe and validator.dll into deliver_validator.
The .gitkeep files only preserve these empty folders in the ZIP; remove them
if you prefer once the built files have been copied.

TASK 3
Use Visual Studio to run and attach the debugger as described in the lab.
Replace the PID placeholder in task3/notes.txt with the PID from your own run.
