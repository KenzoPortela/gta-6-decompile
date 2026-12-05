#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b23c50_32 {
    uint8_t _pad_0x0[2136];
    uint64_t f0x858_64;
    uint8_t _pad_0x860[8];
    uint16_t f0x868_16;
    uint8_t _pad_0x86a[2];
    uint16_t f0x86c_16;
    uint16_t f0x86e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b23c50_32) == 2160, "");

int8_t sub_143b23c50(void *a1);

#ifdef __cplusplus
}
#endif
