#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145545a60_32 s_140006c10_32

struct s_145545a60_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[108];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145545a60_0) == 130, "");

struct s_145545a60_0;

void sub_145545a60(struct s_145545a60_0 *a1);

#ifdef __cplusplus
}
#endif
