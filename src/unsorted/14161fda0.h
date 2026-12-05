#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14161fda0_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[14];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[14];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fda0_0) == 242, "");

struct s_14161fda0_0;

uint64_t sub_14161fda0(struct s_14161fda0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
