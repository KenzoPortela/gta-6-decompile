#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14213bc50_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[322];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213bc50_32) == 480, "");

int32_t sub_14213bc50(uint64_t a1);

#ifdef __cplusplus
}
#endif
