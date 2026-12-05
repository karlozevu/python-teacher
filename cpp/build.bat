@echo off
setlocal enabledelayedexpansion
cd /d "%~dp0"

set "GXX="
set "WINDRES="
where g++ >nul 2>nul
if not errorlevel 1 set "GXX=g++"
where windres >nul 2>nul
if not errorlevel 1 set "WINDRES=windres"

if not "%GXX%"=="" goto COMPILE

for /d %%D in ("%LOCALAPPDATA%\Microsoft\WinGet\Packages\BrechtSanders.WinLibs.POSIX.UCRT_*") do (
  if exist "%%D\mingw64\bin\g++.exe" set "GXX=%%D\mingw64\bin\g++.exe"
  if exist "%%D\mingw64\bin\windres.exe" set "WINDRES=%%D\mingw64\bin\windres.exe"
)

for /d %%D in ("%USERPROFILE%\w64devkit" "%USERPROFILE%\Downloads\w64devkit" "C://w64devkit") do (
  if exist "%%D\bin\g++.exe" set "GXX=%%D\bin\g++.exe"
  if exist "%%D\bin\windres.exe" set "WINDRES=%%D\bin\windres.exe"
)

for /d %%D in ("%USERPROFILE%\WorkBuddy\*") do (
  if exist "%%D\.tools\w64devkit\w64devkit\bin\g++.exe" set "GXX=%%D\.tools\w64devkit\w64devkit\bin\g++.exe"
  if exist "%%D\.tools\w64devkit\w64devkit\bin\windres.exe" set "WINDRES=%%D\.tools\w64devkit\w64devkit\bin\windres.exe"
)

if "%GXX%"=="" (
  echo [ERROR] g++ not found. Install MinGW-w64 or w64devkit first.
  exit /b 1
)

:COMPILE
echo [1/3] Checking course data...
if exist "..\src\course_data.py" (
  echo   Python sources found, regenerating data...
  python tools\gen_data.py
  if errorlevel 1 exit /b 1
) else (
  echo   Python sources not found, using pre-generated src\generated_data.cpp
)
if not exist "src\generated_data.cpp" (
  echo [ERROR] src\generated_data.cpp is missing.
  exit /b 1
)

echo [2/3] Compiling resources...
set "RC_OBJ="
if not "%WINDRES%"=="" (
  "%WINDRES%" -i app.rc -o app.res.o
  if not errorlevel 1 set "RC_OBJ=app.res.o"
)

echo [3/3] Compiling C++...
"%GXX%" -std=c++17 -O2 -mwindows -static-libgcc -static-libstdc++ -finput-charset=UTF-8 -fexec-charset=UTF-8 -Isrc -Ivendor src\main.cpp src\ui.cpp src\app.cpp src\pages.cpp src\quiz.cpp src\generated_data.cpp %RC_OBJ% -o "..\Python学习助手_Cpp.exe" -lgdiplus -lcomctl32
if errorlevel 1 (
  echo [ERROR] Build failed.
  exit /b 1
)
if exist "app.res.o" del /q "app.res.o"
echo [OK] Built ..\Python学习助手_Cpp.exe
