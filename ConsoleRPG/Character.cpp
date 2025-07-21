#include "Character.h"
#include <iostream>

const int Character::expTable[Character::MAX_LEVEL] = {
    100, 150, 220, 300, 400, 520, 650, 800, 950, 1100
};

Character::Character()
    : name("모험가"), stats(100, 10) {
}

Character::Character(const std::string& name)
    : name(name), stats(100, 10) {
}

void Character::DisplayStatus() const {
    std::cout << "\n[캐릭터 정보]" << std::endl;
    std::cout << "이름: " << name << std::endl;
    std::cout << "HP: " << stats.hp << " / " << stats.maxHp << std::endl;
    std::cout << "공격력: " << stats.attack << std::endl;
    std::cout << "EXP: " << stats.exp << " / " << stats.nextExp << "\n";
}

void Character::TakeDamage(int amount) {
    stats.hp -= amount;
    if (stats.hp < 0) stats.hp = 0;
}

void Character::Heal(int amount) {
    stats.hp += amount;
    if (stats.hp > stats.maxHp) stats.hp = stats.maxHp;
}

bool Character::IsAlive() const {
    return stats.hp > 0;
}

void Character::LevelUp() {
    stats.exp -= stats.nextExp;
    stats.level++;

    std::cout << "\n=== 레벨 업! ===\n";
    std::cout << "Lv." << stats.level << " 이 되었습니다!\n";

    // 경험치 테이블 적용
    if (stats.level - 1 < MAX_LEVEL) {
        stats.nextExp = expTable[stats.level - 1];
    }
    else {
        stats.nextExp += 200;  // 10레벨 초과 시 선형 증가
    }

    stats.maxHp += 20;
    stats.attack += 5;
    stats.hp = stats.maxHp;

    std::cout << "HP와 공격력이 증가했습니다.\n";
}

std::string Character::GetName() const {
    return name;
}

int Character::GetHp() const {
    return stats.hp;
}

int Character::GetAttack() const {
    return stats.attack;
}

void Character::GainExp(int amount) {
    stats.exp += amount;
    std::cout << stats.exp << " / " << stats.nextExp << " EXP\n";

    while (stats.exp >= stats.nextExp) {
        LevelUp();
    }
}

int Character::GetLevel() const { return stats.level; }
int Character::GetExp() const { return stats.exp; }
int Character::GetNextExp() const { return stats.nextExp; }