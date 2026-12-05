#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a04f00_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a04f00_0) == 87, "");

struct s_145a04f00_0;

struct s_145a04f00_0 *sub_145a04f00(struct s_145a04f00_0 *a1);

#ifdef __cplusplus
}
#endif
