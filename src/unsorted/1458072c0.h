#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458072c0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[18];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458072c0_0) == 24, "");

struct s_1458072c0_0;

struct s_1458072c0_0 *sub_1458072c0(struct s_1458072c0_0 *a1);

#ifdef __cplusplus
}
#endif
