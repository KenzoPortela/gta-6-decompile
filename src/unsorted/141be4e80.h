#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be4e80_32 s_1400016d0_33

struct s_141be4e80_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be4e80_0) == 44, "");

struct s_141be4e80_0;

int32_t sub_141be4e80(struct s_141be4e80_0 *a1);

#ifdef __cplusplus
}
#endif
