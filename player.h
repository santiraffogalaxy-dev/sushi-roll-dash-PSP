
#ifndef PLAYER_H
#define PLAYER_H

typedef struct {
    float x, y;
    float vx, vy;

    int hp;
    int rolling;
    int grounded;
    int invulnerable;

    float invulnerability_timer;
    float coyote_timer;
    float jump_buffer_timer;

    float wasabi_timer;
    float ginger_timer;
    float wings_timer;
} Player;

void player_init(Player *p);
void player_update(Player *p, float dt,
                   int left, int right,
                   int jump, int roll);

#endif
