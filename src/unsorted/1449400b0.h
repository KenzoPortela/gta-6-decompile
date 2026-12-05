#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449400b0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449400b0_0) == 16, "");

struct s_1449400b0_0;

struct s_1449400b0_0 *sub_1449400b0(struct s_1449400b0_0 *a1);

#ifdef __cplusplus
}
#endif
