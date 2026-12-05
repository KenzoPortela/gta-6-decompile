#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e1ce0_1 s_1400016d0_33

struct s_1450e1ce0_32 {
    uint8_t _pad_0x0[1528];
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[8];
    uint32_t f0x608_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e1ce0_32) == 1548, "");

struct s_1400016d0_33;

int32_t sub_1450e1ce0(uint32_t a1, struct s_1450e1ce0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
