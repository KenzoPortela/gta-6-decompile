#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453d6030_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d6030_0) == 144, "");
#define s_1453d6030_32 class_14667abc0

struct s_1453d6030_0;

void sub_1453d6030(struct s_1453d6030_0 *a1);

#ifdef __cplusplus
}
#endif
