#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a36ce0_0 s_141273170_0
#define s_141a36ce0_32 s_140001550_32
#define s_141a36ce0_33 s_140003a10_33
#define s_141a36ce0_34 s_140003fc0_33

struct s_141a36c70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[16];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[72];
            uint32_t f0x68_32;
            uint8_t _pad1_0x6c[100];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36c70_0) == 220, "");

struct s_141a36c70_0;
struct s_141273170_0;

struct s_141a36c70_0 *sub_141a36c70(struct s_141a36c70_0 *a1);
struct s_141a36ce0_0 *sub_141a36ce0(struct s_141a36ce0_0 *a1);

#ifdef __cplusplus
}
#endif
