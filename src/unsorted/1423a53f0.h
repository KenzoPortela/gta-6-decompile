#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423a53f0_16 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423a53f0_16) == 120, "");

struct s_1423a53f0_16;

struct s_1423a53f0_16 *sub_1423a53f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
