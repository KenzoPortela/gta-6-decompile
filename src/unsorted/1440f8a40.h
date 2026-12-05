#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f8a40_0 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[5];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a40_0) == 230, "");

struct s_1440f8a40_0;

void sub_1440f8a40(struct s_1440f8a40_0 *a1);

#ifdef __cplusplus
}
#endif
