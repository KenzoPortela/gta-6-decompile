#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed2250_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed2250_0) == 76, "");

struct s_145ed2250_0;

void sub_145ed2250(struct s_145ed2250_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
