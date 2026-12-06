#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d06800_33 s_140007de0_32
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d06800_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06800_1) == 185, "");
struct s_144d06800_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06800_32) == 544, "");

struct s_140ea9c60_2;
struct s_144d06800_1;

uint64_t sub_144d06800(uint64_t a1, struct s_144d06800_1 *a2, uint64_t a3, struct s_1412c7770_0 *a4);

#ifdef __cplusplus
}
#endif
