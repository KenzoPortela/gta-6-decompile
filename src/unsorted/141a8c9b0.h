#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a8c9b0_0 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint8_t f0x334_8;
    uint8_t _pad_0x335[187];
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
    uint8_t _pad_0x3f5[799];
    uint32_t f0x714_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8c9b0_0) == 1816, "");

struct s_141a8c9b0_0;

int32_t sub_141a8c9b0(struct s_141a8c9b0_0 *a1);
int8_t sub_141a8ca40(uint32_t a1);

#ifdef __cplusplus
}
#endif
