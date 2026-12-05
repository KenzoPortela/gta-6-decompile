#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d07040_1 s_140adf960_34
#define s_144d07040_34 s_140096f50_45

struct s_144d07040_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07040_2) == 24, "");
struct s_144d07040_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07040_32) == 48, "");
struct s_144d07040_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07040_33) == 160, "");

struct s_140adf960_34;
struct s_144d07040_2;

void sub_144d07040(uint64_t a1, struct s_144d07040_1 *a2, struct s_144d07040_2 *a3);

#ifdef __cplusplus
}
#endif
