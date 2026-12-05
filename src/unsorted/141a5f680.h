#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5f680_1 s_1400016d0_33
#define s_141a5f680_32 s_1400016d0_33
#define s_141a5f680_41 s_1400016d0_33
#define s_141a5f680_40 s_1413b4260_0
#define s_141a5f680_0 s_141322e40_0
#define s_141a5f680_34 s_140007210_32
#define s_141a5f680_39 s_1400705e0_33
#define s_141a5f680_42 s_140001440_32
#define s_141a5f680_43 s_1400189b0_35

struct s_141a5f680_35 {
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[137];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5f680_35) == 240, "");
struct s_141a5f680_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5f680_36) == 176, "");
struct s_141a5f680_37 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[176];
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5f680_37) == 389, "");
#define s_141a5f680_38 class_146215cb0
#define s_141a5f680_33 class_14651f600

struct s_141322e40_0;
struct s_1400016d0_33;

extern uint32_t g_146dc49b4;
extern uint8_t g_149e1dae0[];
extern uint8_t g_149e1db60[];

void sub_141a5f680(struct s_141a5f680_0 *a1, struct s_141a5f680_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
