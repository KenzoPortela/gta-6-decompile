#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e01440_32 s_1400095a0_32
#define s_141e01440_34 s_140051d40_34

struct s_141e01440_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e01440_33) == 341, "");

uint64_t sub_141e01440(uint32_t a1);

#ifdef __cplusplus
}
#endif
