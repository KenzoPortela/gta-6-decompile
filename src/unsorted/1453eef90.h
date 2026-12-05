#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eef90_32 s_1400854e0_0
#define s_1453eef90_33 s_1400854e0_32
#define s_1453eef90_34 s_1400ef360_0
#define s_1453eef90_35 s_140001440_32
#define s_1453eef90_36 s_140001440_32

struct s_1453eef90_2 {
    uint8_t _pad_0x0[3964];
    uint32_t f0xf7c_32;
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[3580];
    uint8_t f0x1d84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eef90_2) == 7557, "");

struct s_1453eef90_2;

uint64_t sub_1453eef90(void *a1, void *a2, struct s_1453eef90_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
