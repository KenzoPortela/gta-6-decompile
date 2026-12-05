#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a96200_0 {
    uint8_t _pad_0x0[2560];
    uint64_t f0xa00_64;
    uint64_t f0xa08_64;
    uint64_t f0xa10_64;
    uint64_t f0xa18_64;
    uint16_t f0xa20_16;
    uint8_t _pad_0xa22[38];
    uint8_t f0xa48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a96200_0) == 2633, "");
struct s_142a96200_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a96200_32) == 36, "");

struct s_142a96200_0;

void sub_142a96200(struct s_142a96200_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
