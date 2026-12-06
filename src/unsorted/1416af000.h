#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416af030_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416af030_0) == 68, "");

struct s_1416af030_0;

struct s_1416af030_0 *sub_1416af000(void);
struct s_1416af030_0 *sub_1416af030(struct s_1416af030_0 *a1);

#ifdef __cplusplus
}
#endif
