#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09500_34 s_140007de0_32
#define s_144d09500_36 s_140096f50_41
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d09500_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09500_1) == 185, "");
struct s_144d09500_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09500_2) == 24, "");
struct s_144d09500_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09500_32) == 48, "");
struct s_144d09500_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09500_33) == 544, "");
struct s_144d09500_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09500_35) == 160, "");

struct s_140ea9c60_2;
struct s_144d09500_1;
struct s_144d09500_2;

uint64_t sub_144d09500(uint64_t a1, struct s_144d09500_1 *a2, struct s_144d09500_2 *a3, struct s_1412c7770_0 *a4);

#ifdef __cplusplus
}
#endif
