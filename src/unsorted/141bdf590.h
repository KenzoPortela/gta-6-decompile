#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdf590_0 s_14101beb0_32
#define s_141bdf590_32 s_140c753c0_32

struct s_141bdf590_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint16_t f0x44_16;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdf590_33) == 71, "");

struct s_14101beb0_32;

void sub_141bdf590(struct s_141bdf590_0 *a1);

#ifdef __cplusplus
}
#endif
