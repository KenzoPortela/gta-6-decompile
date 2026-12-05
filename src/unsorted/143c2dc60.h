#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2dc60_0 s_1400f8e20_33

struct s_143c2dc60_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2dc60_32) == 186, "");

struct s_1400f8e20_33;

void sub_143c2dc60(struct s_143c2dc60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
