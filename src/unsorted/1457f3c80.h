#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457f3c80_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[2];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f3c80_0) == 16, "");

struct s_1457f3c80_0;

int8_t sub_1457f3c80(struct s_1457f3c80_0 *a1);

#ifdef __cplusplus
}
#endif
