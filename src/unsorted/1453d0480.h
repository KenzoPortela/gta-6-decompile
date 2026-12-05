#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d0480_1 s_140001550_33
#define s_1453d0480_32 s_140003fc0_0
#define s_1453d0480_34 s_14004cb50_0
#define s_1453d0480_36 s_14001b8c0_0

struct s_1453d0480_33 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
            uint32_t f0xe_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d0480_33) == 36, "");
struct s_1453d0480_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[2];
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint8_t _pad_0x70[48];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[121];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d0480_35) == 286, "");

struct s_140001550_33;

void sub_1453d0480(uint16_t a1, struct s_1453d0480_1 *a2);

#ifdef __cplusplus
}
#endif
