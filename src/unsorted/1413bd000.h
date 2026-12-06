#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413bd000_1 s_140026960_0
#define s_1413bd000_32 s_1403573d0_32
#define s_1413bd000_33 s_140001830_35
#define s_1413bd090_32 s_1402ab5e0_0

struct s_1413bd000_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd000_2) == 72, "");

struct s_140026960_0;
struct s_1413bd000_2;

extern uint32_t g_147c22a60;
extern uint32_t g_147c22a64;
extern uint64_t g_147c22a68;
extern uint64_t g_147c22d70;

uint64_t sub_1413bd000(uint64_t a1, struct s_1413bd000_1 *a2, struct s_1413bd000_2 *a3, uint128_t a4, uint8_t a5, uint32_t a6);
uint64_t sub_1413bd090(uint64_t a1, float a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
