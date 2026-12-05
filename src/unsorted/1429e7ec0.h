#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e7ec0_32 s_1400095e0_32
#define s_1429e7ec0_33 s_140001440_34

struct s_1429e7ec0_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e7ec0_0) == 168, "");

struct s_1429e7ec0_0;

void sub_1429e7ec0(struct s_1429e7ec0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
