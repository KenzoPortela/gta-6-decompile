#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198bbc0_0 s_1402ef0e0_0
#define s_14198bbc0_32 s_1402ef0e0_32
#define s_14198bb60_32 s_14198bb60_16

struct s_14198bb60_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1256];
    uint32_t f0x4f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198bb60_16) == 1276, "");

struct s_1402ef0e0_0;

void sub_14198bb20(uint32_t a1, uint128_t a2);
void sub_14198bb60(uint32_t a1, uint128_t a2);
__regs_t sub_14198bbc0(struct s_14198bbc0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
