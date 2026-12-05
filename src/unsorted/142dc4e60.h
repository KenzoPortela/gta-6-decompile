#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc4e60_32 s_1400ea470_0
#define s_142dc4e60_33 s_140031a00_38

struct s_142dc4e60_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc4e60_0) == 20, "");

struct s_142dc4e60_0;

void sub_142dc4e60(struct s_142dc4e60_0 *a1);

#ifdef __cplusplus
}
#endif
