#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d88830_1 s_1402bc1e0_32
#define s_144d88830_33 s_1402bd670_32

struct s_144d88830_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d88830_32) == 108, "");

struct s_1402bc1e0_32;

void sub_144d88830(void *a1, struct s_144d88830_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
