#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c3b520_16 s_140070be0_32
#define s_145c3b520_32 s_140070be0_32

struct s_145c3b520_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[152];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c3b520_0) == 214, "");

struct s_145c3b520_0;

void sub_145c3b520(struct s_145c3b520_0 *a1);

#ifdef __cplusplus
}
#endif
