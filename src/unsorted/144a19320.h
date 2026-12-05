#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a19320_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1296];
            uint16_t f0x510_16;
            uint8_t _pad_0x512[126];
            uint32_t f0x590_32;
            uint32_t f0x594_32;
            union { uint32_t f0x598_32; float f0x598_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1296];
            uint32_t f0x510_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19320_0) == 1436, "");

struct s_144a19320_0;

void sub_144a19320(struct s_144a19320_0 *a1, uint8_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
