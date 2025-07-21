#include "Enemy.h"
#include <iostream>

Enemy::Enemy()
    : name("슬라임"), stats(50, 5) {
}

Enemy::Enemy(const std::string& name)
    : name(name), stats(50, 5) {
}

void Enemy::DisplayStatus() const {
    std::cout << "\n[적 정보]" << std::endl;
    std::cout << "이름: " << name << std::endl;
    std::cout << "HP: " << stats.hp << " / " << stats.maxHp << std::endl;
    std::cout << "공격력: " << stats.attack << std::endl;
}

void Enemy::TakeDamage(int amount) {
    stats.hp -= amount;
    if (stats.hp < 0) stats.hp = 0;
}

bool Enemy::IsAlive() const {
    return stats.hp > 0;
}

std::string Enemy::GetName() const {
    return name;
}

int Enemy::GetHp() const {
    return stats.hp;
}

int Enemy::GetAttack() const {
    return stats.attack;
}
