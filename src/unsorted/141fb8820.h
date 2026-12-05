#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fb8820_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[6587];
    uint8_t f0x19d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb8820_0) == 6616, "");

struct s_141fb8820_0;

int32_t sub_141fb8820(struct s_141fb8820_0 *a1);

#ifdef __cplusplus
}
#endif
