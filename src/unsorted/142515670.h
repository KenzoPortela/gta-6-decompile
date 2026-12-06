#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142515670_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[72];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142515670_16) == 88, "");

struct s_142515670_16;

struct s_142515670_16 *sub_142515670(void);

#ifdef __cplusplus
}
#endif
