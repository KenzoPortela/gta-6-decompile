#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448882a0_35 s_1400016d0_33
#define s_1448882a0_32 s_140001440_34
#define s_1448882a0_33 s_140082570_33
#define s_1448882a0_34 s_14006a130_0

struct s_1448882a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448882a0_0) == 32, "");

struct s_1448882a0_0;

void sub_1448882a0(struct s_1448882a0_0 *a1);

#ifdef __cplusplus
}
#endif
