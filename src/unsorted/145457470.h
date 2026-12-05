#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145457470_33 s_140032130_34
#define s_145457470_34 s_140001440_32
#define s_145457470_36 s_1400ce820_33
#define s_145457470_37 s_1401b6170_1

struct s_145457470_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145457470_32) == 800, "");
struct s_145457470_35 {
    uint8_t _pad_0x0[1744];
    uint32_t f0x6d0_32;
    uint8_t f0x6d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145457470_35) == 1749, "");

extern uint32_t g_149188508;
extern uint32_t g_14918850c;

void sub_145457470(void *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
