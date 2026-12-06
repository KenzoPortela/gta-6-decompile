#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04c20_33 s_1402bd670_32
#define s_144d04c20_32 s_140b570b0_1
#define s_144d04c20_34 s_1412dc7a0_34
#define s_144d04c20_35 s_140adf960_34
#define s_144d04c20_36 s_1404a4970_32

struct s_144d04c20_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04c20_1) == 185, "");

struct s_144d04c20_1;

uint64_t sub_144d04c20(uint64_t a1, struct s_144d04c20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
