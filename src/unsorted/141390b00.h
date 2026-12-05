#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141390d00_0 s_1400016d0_33
#define s_141390d00_39 s_1402eb290_0
#define s_141390b10_32 s_1400095e0_32
#define s_141390b10_33 s_140001440_34
#define s_141390d00_33 s_1400262f0_0
#define s_141390d00_34 s_140001440_34
#define s_141390d00_35 s_140057970_32
#define s_141390d00_37 s_140b2cf10_34
#define s_141390d00_38 s_1400262f0_0

struct s_141390d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390d00_32) == 18, "");
struct s_141390d00_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[32];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390d00_36) == 120, "");

struct s_1400016d0_33;

int8_t sub_141390b00(void);
void sub_141390b10(void);
void sub_141390d00(struct s_141390d00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
