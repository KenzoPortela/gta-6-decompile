#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443d0b10_0 {
    uint8_t _pad_0x0[408];
    uint16_t f0x198_16;
    uint8_t _pad_0x19a[2];
    uint16_t f0x19c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d0b10_0) == 414, "");

struct s_1443d0b10_0;

int32_t sub_1443d0b10(struct s_1443d0b10_0 *a1);

#ifdef __cplusplus
}
#endif
