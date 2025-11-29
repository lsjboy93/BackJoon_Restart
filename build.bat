@echo off
REM C++ 코딩 테스트 빌드 스크립트 (Windows)

set CXX=g++
set CXXFLAGS=-std=c++17 -Wall -O2
set TARGET=main.exe
set SOURCES=main.cpp

REM main.cpp가 include를 사용하므로 main.cpp만 컴파일하면 됩니다

echo 컴파일 중...
%CXX% %CXXFLAGS% -o %TARGET% %SOURCES%

if %ERRORLEVEL% EQU 0 (
    echo 빌드 성공!
    echo 실행하려면: %TARGET%
) else (
    echo 빌드 실패!
    exit /b 1
)


