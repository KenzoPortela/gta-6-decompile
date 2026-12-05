#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a560c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a560c0_0) == 37, "");

struct s_142a560c0_0;

void sub_142a560c0(struct s_142a560c0_0 *a1);

#ifdef __cplusplus
}
#endif
