#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145154110_33 s_1400668b0_32

struct s_145154110_32 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145154110_32) == 1616, "");

int8_t sub_1451540e0(uint64_t a1, uint8_t a2);
int8_t sub_145154110(uint32_t a1);

#ifdef __cplusplus
}
#endif
