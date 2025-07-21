#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

#include "Stats.h"  // 추가

class Character {
public:
    Character();                         // 기본 생성자
    Character(const std::string& name);  // 이름으로 생성

    void DisplayStatus() const;          // 상태 출력
    void TakeDamage(int amount);         // 피해 입기
    void Heal(int amount);               // 회복하기
    bool IsAlive() const;                // 살아 있는지 확인
    void GainExp(int amount);            // 경험치 획득
    void LevelUp();                      // 레벨 업 처리

    // Getter
    std::string GetName() const;
    int GetHp() const;
    int GetAttack() const;
    int GetLevel() const;
    int GetExp() const;
    int GetNextExp() const;

private:
    std::string name;
    Stats stats;
    static const int MAX_LEVEL = 10;
    static const int expTable[MAX_LEVEL];  // 경험치 테이블
};

#endif
