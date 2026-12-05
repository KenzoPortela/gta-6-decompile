#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f94b60_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f94b60_0) == 194, "");

struct s_141f94b60_0;

int8_t sub_141f94b60(struct s_141f94b60_0 *a1);

#ifdef __cplusplus
}
#endif
