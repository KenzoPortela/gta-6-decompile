#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426289d0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426289d0_0) == 32, "");

struct s_1426289d0_0;

void sub_1426289d0(struct s_1426289d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
