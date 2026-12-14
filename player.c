
#include "player.h"
#include <string.h>

#define WALK_ACCEL 0.35f
#define MAX_SPEED 1.9f
#define FRICTION 0.82f
#define JUMP_POWER -6.7f
#define GRAVITY 0.33f
#define MAX_FALL_SPEED 7.5f
#define ROLL_SPEED 3.8f
#define ROLL_DURATION 18.0f
#define ROLL_COOLDOWN 36.0f

void player_init(Player *p) {
    memset(p, 0, sizeof(Player));

    p->x = 40.0f;
    p->y = 100.0f;
    p->hp = 3;
    p->facing = 1;
}

void player_update(
    Player *p,
    float dt,
    int left,
    int right,
    int jump,
    int roll
) {
    float frames = dt * 60.0f;

    if (frames > 2.0f) frames = 2.0f;

    if (p->invulnerability_timer > 0)
        p->invulnerability_timer -= frames;

    if (p->coyote_timer > 0)
        p->coyote_timer -= frames;

    if (p->jump_buffer_timer > 0)
        p->jump_buffer_timer -= frames;

    if (p->roll_cooldown > 0)
        p->roll_cooldown -= frames;

    if (p->roll_timer > 0)
        p->roll_timer -= frames;

    if (p->wasabi_timer > 0)
        p->wasabi_timer -= frames;

    if (p->ginger_timer > 0)
        p->ginger_timer -= frames;

    if (p->wings_timer > 0)
        p->wings_timer -= frames;

    if (jump)
        p->jump_buffer_timer = 8.0f;

    if (p->grounded)
        p->coyote_timer = 7.0f;

    if (left && !right) {
        p->vx -= WALK_ACCEL * frames;
        p->facing = -1;
    }

    if (right && !left) {
        p->vx += WALK_ACCEL * frames;
        p->facing = 1;
    }

    if (!left && !right)
        p->vx *= FRICTION;

    if (p->vx > MAX_SPEED) p->vx = MAX_SPEED;
    if (p->vx < -MAX_SPEED) p->vx = -MAX_SPEED;

    if (roll && p->grounded && p->roll_cooldown <= 0) {
        p->rolling = 1;
        p->roll_timer = ROLL_DURATION;
        p->roll_cooldown = ROLL_COOLDOWN;
        p->vx = ROLL_SPEED * p->facing;
    }

    if (p->roll_timer <= 0)
        p->rolling = 0;

    if (p->jump_buffer_timer > 0 && p->coyote_timer > 0) {
        p->vy = JUMP_POWER;
        p->grounded = 0;
        p->coyote_timer = 0;
        p->jump_buffer_timer = 0;
    }

    p->vy += GRAVITY * frames;

    if (p->vy > MAX_FALL_SPEED)
        p->vy = MAX_FALL_SPEED;

    p->x += p->vx * frames;
    p->y += p->vy * frames;
}
