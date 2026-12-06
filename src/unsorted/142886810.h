#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142886810_16 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[2];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142886810_16) == 83, "");

struct s_142886810_16;

struct s_142886810_16 *sub_142886810(void);

#ifdef __cplusplus
}
#endif
