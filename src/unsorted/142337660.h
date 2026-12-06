#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142337660_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142337660_0) == 56, "");

struct class_1461a9ca0;
struct s_142337660_0;

struct class_1461a9ca0 *sub_142337660(struct s_142337660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
