#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2c7e0_0 s_140007b80_0

struct s_143c2c7e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2c7e0_32) == 44, "");

struct s_140007b80_0;

int32_t sub_143c2c7e0(struct s_143c2c7e0_0 *a1);

#ifdef __cplusplus
}
#endif
