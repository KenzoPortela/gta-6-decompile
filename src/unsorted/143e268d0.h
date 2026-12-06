#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e268d0_16 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[17];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e268d0_16) == 28, "");

struct s_143e268d0_16;

struct s_143e268d0_16 *sub_143e268d0(void);

#ifdef __cplusplus
}
#endif
