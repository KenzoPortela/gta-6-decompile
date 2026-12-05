#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e2b760_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2b760_0) == 41, "");

struct s_143e2b760_0;

struct s_143e2b760_0 *sub_143e2b760(struct s_143e2b760_0 *a1);

#ifdef __cplusplus
}
#endif
