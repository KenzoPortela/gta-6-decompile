#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142089660_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089660_0) == 102, "");

struct s_142089660_0;

struct s_142089660_0 *sub_142089660(struct s_142089660_0 *a1);

#ifdef __cplusplus
}
#endif
