#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144855210_33 s_14003d350_38

struct s_144855210_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[104];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144855210_0) == 264, "");
struct s_144855210_32 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[32];
    uint8_t f0x25_8;
    uint32_t f0x26_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144855210_32) == 42, "");

struct class_1465fb190;
struct s_144855210_0;

uint64_t sub_144855210(struct s_144855210_0 *a1, struct class_1465fb190 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
