#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455530a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[572];
            uint32_t f0x23c_32;
            uint8_t _pad_0x240[4];
            uint8_t f0x244_8;
            uint8_t _pad_0x245[3];
            uint64_t f0x248_64;
            uint8_t f0x250_8;
            uint8_t _pad_0x251[7];
            union { uint32_t f0x258_32; float f0x258_f32; };
            union { uint32_t f0x25c_32; float f0x25c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[592];
            uint16_t f0x250_16;
            uint8_t _pad1_0x252[6];
            uint64_t f0x258_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455530a0_0) == 608, "");

struct s_1455530a0_0;

int8_t sub_1455530a0(struct s_1455530a0_0 *a1, float a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
