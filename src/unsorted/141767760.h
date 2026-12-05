#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141767760_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767760_0) == 222, "");

struct s_141767760_0;

uint64_t sub_141767760(struct s_141767760_0 *a1);

#ifdef __cplusplus
}
#endif
