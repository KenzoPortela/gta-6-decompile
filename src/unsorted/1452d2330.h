#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452d2330_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d2330_0) == 24, "");

struct s_1452d2330_0;

uint64_t sub_1452d2330(struct s_1452d2330_0 *a1);

#ifdef __cplusplus
}
#endif
