#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b89ad0_0 s_14000a5e0_32
#define s_142b89ad0_32 s_140001550_32
#define s_142b89ad0_33 s_1400e7bc0_33
#define s_142b89ad0_35 s_140001550_33
#define s_142b89ad0_36 s_1400044d0_32

struct s_142b89ad0_34 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint64_t f0x1190_64;
    uint64_t f0x1198_64;
    uint8_t _pad_0x11a0[328];
    uint64_t f0x12e8_64;
    uint8_t _pad_0x12f0[32];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89ad0_34) == 4888, "");

struct s_14000a5e0_32;

uint128_t sub_142b89ad0(struct s_142b89ad0_0 *a1);

#ifdef __cplusplus
}
#endif
