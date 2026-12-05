#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145173200_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[6];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145173200_1) == 30, "");

struct s_145173200_1;

void sub_145173200(void *a1, struct s_145173200_1 *a2);

#ifdef __cplusplus
}
#endif
