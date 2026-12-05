#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416b4070_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4070_0) == 73, "");

struct s_1416b4070_0;

struct s_1416b4070_0 *sub_1416b4070(struct s_1416b4070_0 *a1);

#ifdef __cplusplus
}
#endif
