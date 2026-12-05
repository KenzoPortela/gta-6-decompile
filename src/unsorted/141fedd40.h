#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fedd40_32 {
    uint8_t _pad_0x0[7616];
    uint64_t f0x1dc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fedd40_32) == 7624, "");
struct s_141fedd40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[293];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fedd40_33) == 302, "");

int8_t sub_141fedd40(uint32_t a1);

#ifdef __cplusplus
}
#endif
