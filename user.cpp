#include "user.h"

// 초기화 리스트를 사용하여 멤버 변수 초기화
User::User(int id, std::string name, std::string email) 
    : id(id), name(name), email(email) {}

// Getter 구현
int User::getId() const {
    return id;
}

std::string User::getName() const {
    return name;
}

std::string User::getEmail() const {
    return email;
}

// 모든 멤버 변수 출력
void User::display() const {
    std::cout << "User ID: " << id 
              << ", Name: " << name 
              << ", Email: " << email << std::endl;
}