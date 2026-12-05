#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421450b0_32 {
    uint8_t _pad_0x0[392];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[11];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421450b0_32) == 408, "");

int8_t sub_1421450b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
