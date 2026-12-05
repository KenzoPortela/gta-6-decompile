#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0ec20_32 s_141f657f0_0
#define s_143b0ec20_33 s_140001440_34

struct s_143b0ec20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0ec20_0) == 37, "");

struct s_143b0ec20_0;

int8_t sub_143b0ec20(struct s_143b0ec20_0 *a1);

#ifdef __cplusplus
}
#endif
