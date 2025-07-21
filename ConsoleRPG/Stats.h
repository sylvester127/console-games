#ifndef STATS_H
#define STATS_H

struct Stats {
    int hp;
    int maxHp;
    int attack;

    int level;      // ★ 추가
    int exp;        // ★ 추가
    int nextExp;    // 다음 레벨까지 필요한 경험치

    Stats(int maxHp = 100, int attack = 10, int level = 1)
        : hp(maxHp), maxHp(maxHp), attack(attack), level(level), exp(0), nextExp(100) {
    }
};

#endif
