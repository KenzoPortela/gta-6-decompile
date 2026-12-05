#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5ebe0_32 {
    uint8_t _pad_0x0[2012];
    uint32_t f0x7dc_32;
    uint32_t f0x7e0_32;
    uint8_t _pad_0x7e4[68];
    uint16_t f0x828_16;
    uint8_t _pad_0x82a[14];
    uint16_t f0x838_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5ebe0_32) == 2106, "");

int8_t sub_143e5ebe0(void);

#ifdef __cplusplus
}
#endif
