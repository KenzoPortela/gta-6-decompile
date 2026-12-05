#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14335bf90_32 s_140070be0_32

struct s_14335bf90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[168];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[72];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[11];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14335bf90_0) == 312, "");

struct s_14335bf90_0;

int8_t sub_14335bf90(struct s_14335bf90_0 *a1);

#ifdef __cplusplus
}
#endif
