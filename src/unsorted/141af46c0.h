#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af46c0_32 s_1402bd670_32
#define s_141af4740_1 s_1402bd670_32
#define s_141af4740_0 s_140d047b0_32
#define s_141af46c0_34 s_1412dc7a0_34
#define s_141af46c0_35 s_140b570b0_1

struct s_141af46c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af46c0_1) == 185, "");
struct s_141af46c0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af46c0_2) == 24, "");
struct s_141af46c0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af46c0_33) == 144, "");

struct s_141af46c0_1;
struct s_141af46c0_2;
struct s_140d047b0_32;
struct s_1402bd670_32;

uint64_t sub_141af46c0(uint64_t a1, struct s_141af46c0_1 *a2, struct s_141af46c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141af4740(struct s_141af4740_0 *a1, struct s_141af4740_1 *a2);

#ifdef __cplusplus
}
#endif
