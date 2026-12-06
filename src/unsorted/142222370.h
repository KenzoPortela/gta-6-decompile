#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142222370_16 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142222370_16) == 76, "");

struct s_142222370_16;

struct s_142222370_16 *sub_142222370(void);

#ifdef __cplusplus
}
#endif
