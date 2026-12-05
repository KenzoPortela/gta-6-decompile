#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418847f0_0 s_140252dd0_1
#define s_1418847f0_32 s_140252dd0_32
#define s_141884910_32 s_140252dd0_32
#define s_141884420_32 s_140001440_32
#define s_1418847f0_34 s_140005030_32

struct s_141884420_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884420_3) == 48, "");
struct s_1418847f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418847f0_33) == 24, "");

struct s_141884420_3;
struct s_140252dd0_1;

extern uint64_t g_149e48578;
extern uint64_t g_149e48580;
extern uint64_t g_149e48588;
extern uint64_t g_149e48590;
extern uint64_t g_149e48598;
extern uint64_t g_149e485a0;
extern uint64_t g_149e485a8;
extern uint64_t g_149e485b0;

uint64_t class_146336350__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_141884420_3 *a4, uint64_t a5, uint64_t a6);
void *sub_1418847f0(struct s_1418847f0_0 *a1);
uint64_t sub_141884910(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
