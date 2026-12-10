@echo off

set "dst=%~dp0"
set "dsttwo=%~dp0SQLiteCpp-3.3.3"

echo Coppying neccessary items to project directory...
copy /Y "C:\Program Files\SQLite3.55\CppSQLite3.55Package\SQLite3.55 Files\sqlite-amalgamation-3550000\sqlite3.c" "%dst%"
copy /Y "C:\Program Files\SQLite3.55\CppSQLite3.55Package\SQLite3.55 Files\sqlite-amalgamation-3550000\sqlite3.h" "%dst%"
xcopy "C:\Program Files\SQLite3.55\CppSQLite3.55Package\SQLite3.55 Files\SQLiteCpp-3.3.3" "%dsttwo%" /E /I /Y

echo Compiling sqlite3.c as C...
gcc -c sqlite3.c -o sqlite3.o

echo Compiling main.cpp + SQLiteCpp as C++...
g++ -std=c++23 main.cpp sqlite3.o SQLiteCpp-3.3.3/src/*.cpp -I SQLiteCpp-3.3.3/include -I . -o main.exe

pause