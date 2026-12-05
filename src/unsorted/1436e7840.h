#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436e7840_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[2556];
    uint64_t f0xa28_64;
    uint8_t _pad_0xa30[400];
    uint8_t f0xbc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436e7840_0) == 3009, "");

struct s_1436e7840_0;

void sub_1436e7840(struct s_1436e7840_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
