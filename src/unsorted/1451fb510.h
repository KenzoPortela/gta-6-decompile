#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fb510_0 s_140003fc0_0
#define s_1451fb510_33 s_1451fb510_32

struct s_1451fb510_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[6];
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fb510_32) == 20, "");

struct s_140003fc0_0;

void sub_1451fb510(struct s_1451fb510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
