#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f8a00_0 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a00_0) == 229, "");

struct s_1440f8a00_0;

void sub_1440f8a00(struct s_1440f8a00_0 *a1);

#ifdef __cplusplus
}
#endif
