#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14238f470_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[6];
    uint16_t f0x46_16;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238f470_0) == 76, "");

struct s_14238f470_0;

uint128_t sub_14238f470(struct s_14238f470_0 *a1);

#ifdef __cplusplus
}
#endif
