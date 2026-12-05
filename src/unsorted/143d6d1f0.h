#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d6d1f0_0 s_1424f9f10_32
#define s_1424f9f10_32 s_1400e7bc0_33

struct s_143d6d1f0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4224];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6d1f0_32) == 4505, "");

struct s_1400e7bc0_33;

int32_t sub_143d6d1f0(struct s_143d6d1f0_0 *a1);

#ifdef __cplusplus
}
#endif
