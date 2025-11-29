#include <iostream>
#include <fstream>
#include <string>

// 난이도와 문제 번호를 여기서 변경하세요
#define DIFFICULTY "bronze"  // bronze, silver, gold, platinum 중 선택
#define PROBLEM_NUMBER 1000

// 문제별 솔루션 파일 include
// 새로운 문제를 추가할 때마다 여기에 include를 추가하세요
#include "bronze/1000.cpp"
#include "bronze/1001.cpp"
// 예시:
// #include "silver/2000.cpp"
// #include "gold/3000.cpp"
// #include "platinum/4000.cpp"

int main() {
    // 표준 입력을 파일 입력으로 리다이렉트
    std::string inputFile = std::string(DIFFICULTY) + "/" + std::to_string(PROBLEM_NUMBER) + ".txt";
    std::ifstream in(inputFile);
    
    if (!in.is_open()) {
        std::cerr << "입력 파일을 열 수 없습니다: " << inputFile << std::endl;
        std::cerr << "표준 입력을 사용합니다." << std::endl;
    } else {
        // 표준 입력을 파일로 리다이렉트
        std::cin.rdbuf(in.rdbuf());
    }
    
    // 난이도와 문제 번호에 따라 해당 솔루션 실행
    std::string difficulty = DIFFICULTY;
    int problemNum = PROBLEM_NUMBER;
    
    // 새로운 문제를 추가할 때마다 여기에 case를 추가하세요
    if (difficulty == "bronze") {
        switch (problemNum) {
            case 1000:
                solve_bronze_1000();
                break;
            case 1001:
                solve_bronze_1001();
                break;
            default:
                std::cerr << "문제 번호 " << problemNum << " (난이도: " << difficulty << ")에 대한 솔루션이 없습니다." << std::endl;
                return 1;
        }
    } else if (difficulty == "silver") {
        switch (problemNum) {
            // silver 문제들을 여기에 추가하세요
            // case 2000:
            //     solve_silver_2000();
            //     break;
            default:
                std::cerr << "문제 번호 " << problemNum << " (난이도: " << difficulty << ")에 대한 솔루션이 없습니다." << std::endl;
                return 1;
        }
    } else if (difficulty == "gold") {
        switch (problemNum) {
            // gold 문제들을 여기에 추가하세요
            default:
                std::cerr << "문제 번호 " << problemNum << " (난이도: " << difficulty << ")에 대한 솔루션이 없습니다." << std::endl;
                return 1;
        }
    } else if (difficulty == "platinum") {
        switch (problemNum) {
            // platinum 문제들을 여기에 추가하세요
            default:
                std::cerr << "문제 번호 " << problemNum << " (난이도: " << difficulty << ")에 대한 솔루션이 없습니다." << std::endl;
                return 1;
        }
    } else {
        std::cerr << "알 수 없는 난이도: " << difficulty << std::endl;
        return 1;
    }
    
    return 0;
}
