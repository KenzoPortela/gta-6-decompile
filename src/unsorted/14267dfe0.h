#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14267dfe0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14267dfe0_0) == 48, "");

struct s_14267dfe0_0;

void sub_14267dfe0(struct s_14267dfe0_0 *a1);

#ifdef __cplusplus
}
#endif
