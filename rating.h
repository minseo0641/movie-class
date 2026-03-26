#pragma once
#include <iostream>

class Rating {
private:
    int userId;
    int movieId;
    double score;

public:
    // 매개변수 생성자 (초기화 리스트 사용)
    Rating(int userId, int movieId, double score);

    // Getter 메서드 (const 준수)
    int getUserId() const;
    int getMovieId() const;
    double getScore() const;

    // 정보를 출력하는 메서드
    void display() const;
};