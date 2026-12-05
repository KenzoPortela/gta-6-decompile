#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430268f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430268f0_0) == 29, "");

struct s_1430268f0_0;

int8_t sub_1430268f0(struct s_1430268f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
