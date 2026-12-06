#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e263f0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e263f0_16) == 64, "");

struct s_143e263f0_16;

struct s_143e263f0_16 *sub_143e263f0(void);

#ifdef __cplusplus
}
#endif
