#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d925f0_32 s_1410c9fd0_34

struct s_144d925f0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[84];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[192];
    uint64_t f0x240_64;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d925f0_0) == 592, "");

struct s_144d925f0_0;

uint64_t sub_144d925f0(struct s_144d925f0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
