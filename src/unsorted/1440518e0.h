#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440518e0_16 {
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[8];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440518e0_16) == 52, "");

struct s_1440518e0_16;

struct s_1440518e0_16 *sub_1440518e0(void);

#ifdef __cplusplus
}
#endif
