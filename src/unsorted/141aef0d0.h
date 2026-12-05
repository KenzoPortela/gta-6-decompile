#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aef150_0 s_141aef0d0_0

struct s_141aef0d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint64_t f0x41_64;
            uint32_t f0x49_32;
            uint16_t f0x4d_16;
            uint8_t f0x4f_8;
            uint8_t _pad_0x50[48];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint64_t f0x91_64;
            uint32_t f0x99_32;
            uint16_t f0x9d_16;
            uint8_t f0x9f_8;
            uint8_t _pad_0xa0[16];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[8];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t f0xdb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aef0d0_0) == 220, "");

struct s_141aef0d0_0;
struct s_141aef0d0_0;

struct s_141aef0d0_0 *sub_141aef0d0(struct s_141aef0d0_0 *a1);
int32_t sub_141aef150(struct s_141aef150_0 *a1);

#ifdef __cplusplus
}
#endif
