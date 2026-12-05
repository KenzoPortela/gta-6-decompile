#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88960_32 s_14000b830_32
#define s_142c88960_34 s_14000b830_32
#define s_142c88960_35 s_14001b020_1

struct s_142c88960_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[62];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88960_0) == 282, "");
struct s_142c88960_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88960_1) == 40, "");
struct s_142c88960_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88960_2) == 40, "");
struct s_142c88960_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88960_33) == 50, "");

struct s_142c88960_0;
struct s_142c88960_1;
struct s_142c88960_2;

void *sub_142c88960(struct s_142c88960_0 *a1, struct s_142c88960_1 *a2, struct s_142c88960_2 *a3);

#ifdef __cplusplus
}
#endif
