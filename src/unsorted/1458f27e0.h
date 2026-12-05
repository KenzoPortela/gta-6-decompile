#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458f27e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f27e0_0) == 44, "");

struct s_1458f27e0_0;

struct s_1458f27e0_0 *sub_1458f27e0(struct s_1458f27e0_0 *a1);

#ifdef __cplusplus
}
#endif
