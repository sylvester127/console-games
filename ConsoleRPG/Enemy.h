#ifndef ENEMY_H
#define ENEMY_H

#include <string>

#include "Stats.h"  // 추가

class Enemy {
public:
    Enemy();                            // 기본 생성자
    Enemy(const std::string& name);     // 이름 지정 생성자

    void DisplayStatus() const;         // 상태 출력
    void TakeDamage(int amount);        // 피해 입기
    bool IsAlive() const;               // 생존 여부

    // Getter
    std::string GetName() const;
    int GetHp() const;
    int GetAttack() const;

private:
    std::string name;
    Stats stats;
};

#endif
