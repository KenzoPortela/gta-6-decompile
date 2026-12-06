#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b57050_16 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b57050_16) == 98, "");

struct s_143b57050_16;

struct s_143b57050_16 *sub_143b57050(void);

#ifdef __cplusplus
}
#endif
