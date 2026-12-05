#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c496a0_32 s_140001550_33
#define s_143c496a0_33 s_14000b5b0_33

struct s_143c496a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12812];
    uint32_t f0x3210_32;
    uint8_t _pad_0x3214[12];
    uint64_t f0x3220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c496a0_0) == 12840, "");

struct s_143c496a0_0;

void sub_143c496a0(struct s_143c496a0_0 *a1);

#ifdef __cplusplus
}
#endif
