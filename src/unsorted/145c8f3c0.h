#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c8f3c0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8f3c0_16) == 33, "");

struct s_145c8f3c0_16;

extern const uint8_t g_146187450[];

struct s_145c8f3c0_16 *sub_145c8f3c0(void *a1);

#ifdef __cplusplus
}
#endif
