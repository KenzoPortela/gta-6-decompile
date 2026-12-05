#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458b31b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b31b0_0) == 46, "");

struct s_1458b31b0_0;

struct s_1458b31b0_0 *sub_1458b31b0(struct s_1458b31b0_0 *a1);

#ifdef __cplusplus
}
#endif
