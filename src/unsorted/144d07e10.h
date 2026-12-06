#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d07e10_1 s_140adf960_34
#define s_144d07e10_34 s_140096f50_41
#define s_144d07e10_35 s_140adf960_34
#define s_144d07e10_36 s_1404a4970_32

struct s_144d07e10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07e10_2) == 24, "");
struct s_144d07e10_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07e10_32) == 48, "");
struct s_144d07e10_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d07e10_33) == 160, "");

struct s_140adf960_34;
struct s_144d07e10_2;

uint64_t sub_144d07e10(uint64_t a1, struct s_144d07e10_1 *a2, struct s_144d07e10_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
