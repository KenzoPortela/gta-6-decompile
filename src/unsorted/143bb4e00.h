#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5050_1 s_1400016d0_33
#define s_143bb4e00_32 s_140887bf0_0
#define s_143bb4e00_33 s_1400019e0_34

struct s_143bb4e00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb4e00_0) == 22, "");
struct s_143bb4e00_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[21887];
            union { uint32_t f0x5590_32; float f0x5590_f32; };
            uint8_t _pad_0x5594[348];
            uint32_t f0x56f0_32;
            uint8_t _pad_0x56f4[432];
            uint32_t f0x58a4_32;
            uint32_t f0x58a8_32;
            uint8_t _pad_0x58ac[1152];
            uint32_t f0x5d2c_32;
            uint8_t _pad_0x5d30[148];
            uint32_t f0x5dc4_32;
            uint8_t _pad_0x5dc8[356];
            uint64_t f0x5f2c_64;
            uint8_t _pad_0x5f34[80];
            uint32_t f0x5f84_32;
            uint8_t _pad_0x5f88[27768];
            uint32_t f0xcc00_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb4e00_1) == 52228, "");
struct s_143bb4e00_34 {
    uint8_t _pad_0x0[45532];
    uint32_t f0xb1dc_32;
    uint8_t _pad_0xb1e0[136];
    uint32_t f0xb268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb4e00_34) == 45676, "");

struct s_143bb4e00_0;
struct s_143bb4e00_1;
struct s_1400016d0_33;

void sub_143bb4e00(struct s_143bb4e00_0 *a1, struct s_143bb4e00_1 *a2);
int32_t sub_143bb5050(uint32_t a1, struct s_143bb5050_1 *a2);

#ifdef __cplusplus
}
#endif
