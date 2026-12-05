#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145866880_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[35];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145866880_0) == 56, "");

struct s_145866880_0;

extern const v256_t g_14616af60;

struct s_145866880_0 *sub_145866880(struct s_145866880_0 *a1);

#ifdef __cplusplus
}
#endif
