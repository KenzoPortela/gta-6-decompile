#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142001e00_0 s_1400016d0_33
#define s_142001e00_32 s_140231120_88

struct s_142001e00_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142001e00_1) == 26, "");

struct s_1400016d0_33;
struct s_142001e00_1;

void sub_142001e00(struct s_142001e00_0 *a1, struct s_142001e00_1 *a2);

#ifdef __cplusplus
}
#endif
