#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14229ab50_0 s_140141730_0
#define s_14229ab50_1 s_14001b020_1
#define s_14229ab50_33 s_1401457e0_40
#define s_14229ab50_35 s_140026960_0
#define s_14229ab50_36 s_1401438b0_36

struct s_14229ab50_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229ab50_32) == 240, "");
struct s_14229ab50_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229ab50_34) == 247, "");

struct s_140141730_0;
struct s_14001b020_1;

uint64_t sub_14229ab50(struct s_14229ab50_0 *a1, struct s_14229ab50_1 *a2);

#ifdef __cplusplus
}
#endif
