# C++ 코딩 테스트 연습 환경

## 사용 방법

### 1. 문제 추가하기

새로운 문제를 추가할 때는 다음 단계를 따르세요:

1. **템플릿 파일 복사:**
   - `template.cpp`를 복사해서 `[난이도]/[문제번호].cpp`로 이름 변경
   - `template.txt`를 복사해서 `[난이도]/[문제번호].txt`로 이름 변경
   - 난이도: `bronze`, `silver`, `gold`, `platinum`

2. **문제 파일 수정:**
   - `solve_[난이도]_[문제번호]()` 함수를 구현
   - 예: `solve_bronze_1000()`, `solve_silver_2000()`

3. **입력 파일 작성:**
   - `[난이도]/[문제번호].txt`에 입력 데이터 작성

4. **main.cpp 수정:**
   - `#define DIFFICULTY`와 `#define PROBLEM_NUMBER` 설정 (테스트용)
   - 해당 난이도 폴더의 파일을 include 추가: `#include "[난이도]/[문제번호].cpp"`
   - 해당 난이도 switch 문에 case 추가

### 2. 문제 테스트하기

1. `main.cpp`에서 다음을 변경:
   - `#define DIFFICULTY "bronze"` → 원하는 난이도로 변경
   - `#define PROBLEM_NUMBER 1000` → 원하는 문제 번호로 변경

2. **Windows에서 컴파일 및 실행:**
   - 방법 1 (배치 파일 사용 - 추천):
     ```cmd
     build.bat
     run.bat
     ```
   - 방법 2 (직접 명령어):
     ```cmd
     g++ -std=c++17 -o main.exe main.cpp
     main.exe
     ```
   - 방법 3 (Git Bash 사용):
     - make가 있는 경우:
       ```bash
       make
       ./main.exe
       ```
     - make가 없는 경우 (직접 컴파일):
       ```bash
       g++ -std=c++17 -o main.exe main.cpp
       ./main.exe
       ```

3. **Linux/Mac에서:**
   ```bash
   make
   ./main
   ```

### 3. 문제 풀이 사이트에 제출하기

각 `[난이도]/[문제번호].cpp` 파일에서:
- 함수 이름 `solve_[난이도]_[문제번호]()`를 `int main()`으로 변경
- `return 0;`은 이미 포함되어 있음

## 파일 구조

```
.
├── main.cpp              # 메인 실행 파일 (난이도와 문제 번호 변경)
├── template.cpp          # 문제 파일 템플릿
├── template.txt          # 입력 파일 템플릿
├── bronze/               # 브론즈 난이도 문제들
│   ├── 1000.cpp
│   ├── 1000.txt
│   ├── 1001.cpp
│   └── 1001.txt
├── silver/               # 실버 난이도 문제들
├── gold/                 # 골드 난이도 문제들
├── platinum/             # 플레티넘 난이도 문제들
├── build.bat             # Windows 빌드 스크립트
├── run.bat               # Windows 실행 스크립트
├── clean.bat             # Windows 정리 스크립트
├── Makefile              # Linux/Mac 빌드 설정 (선택사항)
└── README.md             # 이 파일
```

## Windows 사용 팁

### Git Bash에서 사용하기

Git Bash를 사용하는 경우 다음 방법들을 사용할 수 있습니다:

1. **make 명령어 확인:**
   ```bash
   make --version
   ```
   - make가 설치되어 있다면 → `make` 명령어 사용 가능
   - make가 없다면 → 아래 방법 2 사용

2. **make 사용 (make가 있는 경우):**
   ```bash
   make              # 컴파일
   ./main.exe        # 실행
   make clean        # 정리
   ```

3. **직접 g++ 사용 (make가 없는 경우):**
   ```bash
   g++ -std=c++17 -o main.exe main.cpp
   ./main.exe
   ```

4. **배치 파일을 Git Bash에서 실행:**
   ```bash
   cmd.exe //c build.bat
   cmd.exe //c run.bat
   ```

### 기타 방법

- **배치 파일 사용 (가장 쉬움)**: `build.bat`를 더블클릭하거나 명령 프롬프트에서 실행
- **명령 프롬프트**: `g++ -std=c++17 -o main.exe main.cpp` 후 `main.exe` 실행

## 템플릿 사용 예시

새로운 브론즈 문제 1002를 추가하려면:

1. `template.cpp`를 `bronze/1002.cpp`로 복사
2. `template.txt`를 `bronze/1002.txt`로 복사
3. `bronze/1002.cpp`에서:
   - `solve_[난이도]_[문제번호]()` → `solve_bronze_1002()`로 변경
   - 문제 해결 코드 작성
4. `bronze/1002.txt`에 입력 데이터 작성
5. `main.cpp`에 추가:
   - `#include "bronze/1002.cpp"` 추가
   - bronze switch 문에 `case 1002: solve_bronze_1002(); break;` 추가
