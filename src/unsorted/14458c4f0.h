#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14458c4f0_32 s_140eaf320_0

struct s_14458c4f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14458c4f0_0) == 66, "");

struct s_14458c4f0_0;

void *sub_14458c4f0(struct s_14458c4f0_0 *a1);

#ifdef __cplusplus
}
#endif
