#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c31440_0 s_1400f8e20_33
#define s_143c31440_33 s_141d269b0_37

struct s_143c31440_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c31440_32) == 218, "");

struct s_1400f8e20_33;

void sub_143c31440(struct s_143c31440_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
