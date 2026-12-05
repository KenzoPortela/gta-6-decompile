#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456f0e80_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[647];
    uint8_t f0x2af_8;
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f0e80_0) == 689, "");

struct s_1456f0e80_0;

void sub_1456f0e80(struct s_1456f0e80_0 *a1);

#ifdef __cplusplus
}
#endif
