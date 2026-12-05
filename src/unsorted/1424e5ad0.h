#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e5ad0_0 s_1424e5910_0
#define s_1424e5ad0_32 s_140001550_32
#define s_1424e5ad0_33 s_140001440_32
#define s_1424e5ad0_34 s_1400e7bc0_33
#define s_1424e5ad0_36 s_140001550_33
#define s_1424e5ad0_37 s_1400044d0_32

struct s_1424e5ad0_35 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[247];
    uint32_t f0x1290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5ad0_35) == 4756, "");

struct s_1424e5910_0;

float sub_1424e5ad0(struct s_1424e5ad0_0 *a1);

#ifdef __cplusplus
}
#endif
