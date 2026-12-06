#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440550f0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440550f0_16) == 33, "");

struct s_1440550f0_16;

struct s_1440550f0_16 *sub_1440550f0(void);

#ifdef __cplusplus
}
#endif
