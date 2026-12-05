#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458cf1c0_32 s_1400b0050_34

struct s_1458cf1c0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[28];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458cf1c0_33) == 148, "");

uint64_t sub_1458cf1c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
