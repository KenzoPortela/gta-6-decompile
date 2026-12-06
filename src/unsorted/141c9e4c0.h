#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c9e4c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9e4c0_0) == 28, "");
struct s_141c9e4c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9e4c0_32) == 57, "");

struct s_141c9e4c0_0;

void *sub_141c9e4c0(struct s_141c9e4c0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
