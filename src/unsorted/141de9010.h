#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de9010_1 s_140025f40_2

struct s_141de9010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[158];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de9010_32) == 192, "");

struct s_140025f40_2;

void sub_141de9010(void *a1, struct s_141de9010_1 *a2, float a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
