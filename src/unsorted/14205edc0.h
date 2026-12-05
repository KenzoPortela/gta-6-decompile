#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205edc0_33 s_1401eaa10_33

struct s_14205edc0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205edc0_32) == 7864, "");
struct s_14205edc0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[232];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[396];
    uint64_t f0x288_64;
    uint16_t f0x290_16;
    uint8_t _pad_0x292[3];
    uint32_t f0x295_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205edc0_34) == 665, "");

void sub_14205edc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
