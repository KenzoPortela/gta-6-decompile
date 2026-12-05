#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e0bfb0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0bfb0_32) == 264, "");
struct s_141e0bfb0_33 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0bfb0_33) == 264, "");

extern uint8_t g_14764b260[];
extern uint8_t g_14764b2c0;
extern uint64_t g_14764b2c8;
extern uint16_t g_14764b2d0;
extern uint16_t g_14764b2d8;
extern uint8_t g_14ab46960[];
extern uint16_t g_14ab46962;
extern uint64_t g_14ab47eb8;
extern uint8_t g_14ab47ec0[];
extern uint64_t g_14ab47ec8;
extern uint8_t g_14ab47ed0[];
extern uint16_t g_14ab47ed2;
extern uint32_t g_14ab47ed8;
extern uint8_t g_14ab47edc[];
extern uint32_t g_14ab47ee0;
extern uint32_t g_14ab47ee4;
extern uint32_t g_14ab47ee8;
extern uint32_t g_14ab47eec;
extern uint32_t g_14ab47ef0;
extern uint32_t g_14ab47ef4;
extern uint32_t g_14ab47ef8;
extern uint8_t g_14ab47efc[];
extern uint32_t g_14ab47f00;
extern uint32_t g_14ab47f04;
extern uint32_t g_14ab47f08;
extern uint32_t g_14ab47f0c;
extern uint32_t g_14ab47f10;
extern uint8_t g_14ab47f14[];
extern uint32_t g_14ab47f18;
extern uint32_t g_14ab47f1c;
extern uint32_t g_14ab47f20;
extern uint32_t g_14ab47f24;
extern uint32_t g_14ab47f28;
extern uint32_t g_14ab47f2c;
extern uint32_t g_14ab47f30;
extern uint32_t g_14ab47f34;
extern uint32_t g_14ab4bacc;

void sub_141e0bac0(void *a1);
void sub_141e0bc40(void *a1, void *a2);
void sub_141e0bd40(uint32_t a1, uint32_t a2);
void sub_141e0bfb0(uint128_t a1);

#ifdef __cplusplus
}
#endif
