#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5a8d0_0 s_14046d820_33

struct s_141d5a8d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5a8d0_32) == 48, "");

struct s_14046d820_33;

int32_t sub_141d5a8d0(struct s_141d5a8d0_0 *a1);

#ifdef __cplusplus
}
#endif
