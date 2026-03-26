#include "movie.h"
#include <iostream>

// 1. 기본 생성자
Movie::Movie()
    : id(0), releaseYear(0), totalRating(0.0), ratingCount(0) {}

// 2. 4인자 생성자 (string은 const 참조로 받아야 링커 에러가 안 납니다)
Movie::Movie(int id, const std::string& title, const std::string& genre, int year)
    : id(id), title(title), genre(genre), releaseYear(year), totalRating(0.0), ratingCount(0) {}

// 3. Getter들
int Movie::getId() const { return id; }
std::string Movie::getTitle() const { return title; }
std::string Movie::getGenre() const { return genre; }
int Movie::getReleaseYear() const { return releaseYear; }
int Movie::getRatingCount() const { return ratingCount; }

// 4. 평균 평점 계산
double Movie::getAverageRating() const {
    if (ratingCount == 0) return 0.0;
    return totalRating / (double)ratingCount;
}

// 5. 평점 추가 (유효성 검사 포함)
void Movie::addRating(double r) {
    if (r < 0.0 || r > 5.0) return; 
    totalRating += r;
    ratingCount++;
}

// 6. 출력 (반드시 뒤에 const가 붙어야 함)
void Movie::display() const {
    std::cout << id << ". " << title
              << " (" << releaseYear << ")"
              << "  평점: " << getAverageRating()
              << " (" << ratingCount << "건)"
              << std::endl;
}