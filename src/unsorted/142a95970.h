#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a95970_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[388];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a95970_16) == 412, "");

struct s_142a95970_16;

struct s_142a95970_16 *sub_142a95970(void);

#ifdef __cplusplus
}
#endif
