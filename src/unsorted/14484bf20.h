#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14484bf20_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[256];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[536];
            uint32_t f0x36c_32;
            uint64_t f0x370_64;
            uint8_t f0x378_8;
            uint8_t f0x379_8;
            uint16_t f0x37a_16;
            uint8_t _pad_0x37c[36];
            uint64_t f0x3a0_64;
            uint32_t f0x3a8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[332];
            union { uint32_t f0x14c_32; float f0x14c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484bf20_3) == 940, "");

struct s_14484bf20_3;

void sub_14484bf20(void *a1, int64_t a2, uint64_t a3, struct s_14484bf20_3 *a4);

#ifdef __cplusplus
}
#endif
