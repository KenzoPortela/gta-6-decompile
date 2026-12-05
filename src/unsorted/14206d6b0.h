#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206d6b0_32 s_140051bc0_32

struct s_14206d6b0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[5];
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206d6b0_3) == 32, "");

struct s_14206d6b0_3;

void sub_14206d6b0(uint32_t a1, uint32_t a2, void *a3, struct s_14206d6b0_3 *a4);

#ifdef __cplusplus
}
#endif
