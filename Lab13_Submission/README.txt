Lab 13 Submission

TASK 1 (task1)
Compile object files and link parking.exe:
  g++ -c main.cpp
  g++ -c banner.cpp
  g++ -c fee.cpp
  g++ -c receipt.cpp
  g++ main.o banner.o fee.o receipt.o -o parking.exe
  .\parking.exe

TASK 2 - CIPHER (task2)
  g++ -shared -static -o cipher.dll cipher.cpp
  g++ -static messenger.cpp cipher.dll -o messenger.exe
  .\messenger.exe

TASK 2 - PASSWORD VALIDATOR (task2)
  g++ -shared -static -o validator.dll validator.cpp
  g++ -static signup.cpp validator.dll -o signup.exe
  .\signup.exe

DELIVERY FOLDERS
- deliver: messenger.exe and cipher.dll
- deliver_validator: signup.exe and validator.dll

TASK 3 (task3)
- upload.cpp
- notes.txt (includes PID, issue details, debugger steps, and code fix)