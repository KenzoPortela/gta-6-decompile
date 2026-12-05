#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ae670_33 s_1400019e0_34

struct s_1420ae670_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ae670_32) == 152, "");

uint64_t sub_1420ae670(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
