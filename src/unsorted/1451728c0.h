#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451728c0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451728c0_0) == 24, "");

struct s_1451728c0_0;

int32_t sub_1451728c0(struct s_1451728c0_0 *a1);

#ifdef __cplusplus
}
#endif
