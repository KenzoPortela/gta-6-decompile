#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443bba30_33 s_140002320_36

struct s_1443bba30_32 {
    uint8_t _pad_0x0[5552];
    uint32_t f0x15b0_32;
    uint8_t _pad_0x15b4[52];
    uint32_t f0x15e8_32;
    uint32_t f0x15ec_32;
    uint8_t _pad_0x15f0[52];
    uint32_t f0x1624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bba30_32) == 5672, "");

void *sub_1443bba30(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
