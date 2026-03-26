#include "rating.h"  
#include <iostream>

// 초기화 리스트 사용 및 score 유효성 검사
Rating::Rating(int userId, int movieId, double score) 
    : userId(userId), movieId(movieId) {
    
    // [평가 기준] 0.0 ~ 5.0 범위 확인
    if (score < 0.0) {
        this->score = 0.0;
    } else if (score > 5.0) {
        this->score = 5.0;
    } else {
        this->score = score;
    }
}

// Getter 구현
int Rating::getUserId() const { return userId; }
int Rating::getMovieId() const { return movieId; }
double Rating::getScore() const { return score; }

// 출력 메서드
void Rating::display() const {
    std::cout << "[평점] 유저: " << userId 
              << ", 영화: " << movieId 
              << ", 점수: " << score << std::endl;
}