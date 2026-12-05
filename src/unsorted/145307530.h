#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145307530_0 s_140575e70_0

struct s_145307530_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145307530_32) == 17, "");

struct s_140575e70_0;

void sub_145307530(struct s_145307530_0 *a1);

#ifdef __cplusplus
}
#endif
