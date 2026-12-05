#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e74890_32 s_1403d9b00_35

struct s_144e74890_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[253];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[168];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e74890_0) == 452, "");
#define s_144e74890_33 class_1463b6720

struct s_144e74890_0;

void sub_144e74890(struct s_144e74890_0 *a1);

#ifdef __cplusplus
}
#endif
