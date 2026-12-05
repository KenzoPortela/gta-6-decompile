#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419256c0_0 s_141089da0_0
#define s_1419256c0_32 s_141089de0_32

struct s_1419256c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419256c0_33) == 32, "");

struct s_141089da0_0;

void sub_1419256c0(struct s_1419256c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
