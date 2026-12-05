#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b9c450_0 {
    uint8_t _pad_0x0[1392];
    uint32_t f0x570_32;
    uint32_t f0x574_32;
    uint32_t f0x578_32;
    uint32_t f0x57c_32;
    uint32_t f0x580_32;
    uint32_t f0x584_32;
    uint8_t _pad_0x588[456];
    uint32_t f0x750_32;
    uint32_t f0x754_32;
    uint32_t f0x758_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c450_0) == 1884, "");

struct s_141b9c450_0;

void sub_141b9c450(struct s_141b9c450_0 *a1, float a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
