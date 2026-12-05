#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef79c0_32 s_1400016d0_33
#define s_142ef79c0_2 s_14001a900_38

struct s_142ef79c0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[236];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[36];
            uint16_t f0x112_16;
            uint8_t _pad_0x114[72];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[28];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            uint8_t _pad_0x180[27];
            uint8_t f0x19b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef79c0_33) == 412, "");

struct s_14001a900_38;

void class_1463ae300__vf16(uint64_t a1, uint64_t a2, struct s_142ef79c0_2 *a3);

#ifdef __cplusplus
}
#endif
