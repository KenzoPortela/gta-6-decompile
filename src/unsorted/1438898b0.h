#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438898b0_0 s_1400016d0_33
#define s_1438898b0_34 s_1400ca9a0_35
#define s_1438898b0_36 s_14000e2a0_40

struct s_1438898b0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438898b0_32) == 290, "");
struct s_1438898b0_33 {
    uint8_t _pad_0x0[2721];
    uint8_t f0xaa1_8;
    uint8_t _pad_0xaa2[606];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438898b0_33) == 3332, "");
#define s_1438898b0_35 class_1462e6510

struct s_1400016d0_33;

void *sub_1438898b0(struct s_1438898b0_0 *a1);

#ifdef __cplusplus
}
#endif
