#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451089d0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[76];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[1096];
    uint32_t f0x4b0_32;
    uint8_t _pad_0x4b4[186];
    uint8_t f0x56e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451089d0_0) == 1391, "");

struct s_1451089d0_0;

void sub_1451089d0(struct s_1451089d0_0 *a1);

#ifdef __cplusplus
}
#endif
