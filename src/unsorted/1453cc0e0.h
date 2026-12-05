#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cc0e0_32 s_1400682f0_33

struct s_1453cc0e0_0 {
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[90];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cc0e0_0) == 232, "");

struct s_1453cc0e0_0;

int32_t sub_1453cc0e0(struct s_1453cc0e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
