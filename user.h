#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>

class User {
private:
    int id;
    std::string name;
    std::string email;

public:
    // 매개변수 생성자 (초기화 리스트 사용)
    User(int id, std::string name, std::string email);

    // Getter 메서드 (const 정확성 준수)
    int getId() const;
    std::string getName() const;
    std::string getEmail() const;

    // 정보를 출력하는 메서드
    void display() const;
};

#endif
