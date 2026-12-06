#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d06c10_34 s_140096f50_41
#define s_144d06c10_35 s_140adf960_34
#define s_144d06c10_36 s_140242ce0_33

struct s_144d06c10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06c10_2) == 24, "");
struct s_144d06c10_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06c10_32) == 48, "");
struct s_144d06c10_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d06c10_33) == 160, "");

struct s_144d06c10_2;

uint64_t sub_144d06c10(uint64_t a1, uint64_t a2, struct s_144d06c10_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
