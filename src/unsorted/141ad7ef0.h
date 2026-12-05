#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ad7ef0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12288];
    uint32_t f0x3008_32;
    uint8_t _pad_0x300c[4];
    uint32_t f0x3010_32;
    uint32_t f0x3014_32;
    uint32_t f0x3018_32;
    uint8_t _pad_0x301c[4];
    uint64_t f0x3020_64;
    uint64_t f0x3028_64;
    uint8_t _pad_0x3030[231240];
    uint16_t f0x3b778_16;
    uint16_t f0x3b77a_16;
    uint16_t f0x3b77c_16;
    uint16_t f0x3b77e_16;
    uint16_t f0x3b780_16;
    uint16_t f0x3b782_16;
    uint16_t f0x3b784_16;
    uint16_t f0x3b786_16;
    uint16_t f0x3b788_16;
    uint16_t f0x3b78a_16;
    uint16_t f0x3b78c_16;
    uint16_t f0x3b78e_16;
    uint16_t f0x3b790_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad7ef0_0) == 243602, "");

struct s_141ad7ef0_0;

void sub_141ad7ef0(struct s_141ad7ef0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
