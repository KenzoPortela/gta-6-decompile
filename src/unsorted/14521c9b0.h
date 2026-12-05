#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521c9b0_32 s_140014650_34

struct s_14521c9b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521c9b0_0) == 49, "");

struct s_14521c9b0_0;

uint64_t sub_14521c9b0(struct s_14521c9b0_0 *a1);

#ifdef __cplusplus
}
#endif
