#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da26c0_0 s_140005030_0
#define s_144da26c0_1 s_140005030_1
#define s_144da26c0_32 s_140607520_0
#define s_144da2740_16 s_14000b8b0_2
#define s_144da2740_32 s_140001550_32
#define s_144da2740_34 s_1438a7dd0_0

struct s_144da2720_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2720_0) == 25, "");
struct s_144da2740_33 {
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2740_33) == 4680, "");

struct s_140005030_0;
struct s_140005030_1;
struct s_144da2720_0;
struct s_14000b8b0_2;

extern uint64_t g_149e46720;

void sub_144da26c0(struct s_144da26c0_0 *a1, struct s_144da26c0_1 *a2);
void sub_144da2720(struct s_144da2720_0 *a1);
struct s_144da2740_16 *sub_144da2740(void);

#ifdef __cplusplus
}
#endif
