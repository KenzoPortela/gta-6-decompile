#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d28470_33 s_1400682f0_33
#define s_141d28470_35 s_1400682f0_33

struct s_141d28470_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28470_32) == 33, "");
struct s_141d28470_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28470_34) == 26, "");

void *sub_141d28470(uint32_t a1);

#ifdef __cplusplus
}
#endif
