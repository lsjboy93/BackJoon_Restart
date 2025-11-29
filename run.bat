@echo off
REM C++ 코딩 테스트 실행 스크립트 (Windows)

if not exist main.exe (
    echo main.exe가 없습니다. 먼저 build.bat를 실행하세요.
    pause
    exit /b 1
)

echo 프로그램 실행 중...
echo.
main.exe
echo.
pause


