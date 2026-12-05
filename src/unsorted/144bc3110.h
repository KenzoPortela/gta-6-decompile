#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bc3110_40 s_1400016d0_33
#define s_144bc3110_42 s_1400016d0_33
#define s_144bc3110_43 s_1400016d0_33
#define s_144bc3110_49 s_1400016d0_33
#define s_144bc3110_1 s_1403e36d0_32
#define s_144bc3110_2 s_140057c80_38
#define s_144bc3110_32 s_140001550_32
#define s_144bc3110_34 s_14000b5b0_32
#define s_144bc3110_35 s_140096f50_48
#define s_144bc3110_38 s_1400095a0_32
#define s_144bc3110_39 s_1400cb1a0_38
#define s_144bc3110_41 s_1405cc8e0_0
#define s_144bc3110_44 s_140001440_32
#define s_144bc3110_45 s_140001440_32
#define s_144bc3110_46 s_140003a10_33
#define s_144bc3110_48 s_1400019e0_34
#define s_144bc3110_50 s_1400019e0_34
#define s_144bc3110_51 s_140080650_33
#define s_144bc3110_52 s_140007210_32
#define s_144bc3110_53 s_1401af390_1
#define s_144bc3110_54 s_1400095a0_32
#define s_144bc3110_55 s_1400cb1a0_38
#define s_144bc3110_56 s_140001440_32

struct s_144bc3110_36 {
    uint8_t _pad_0x0[1384];
    uint8_t f0x568_8;
    uint8_t _pad_0x569[23];
    union { uint32_t f0x580_32; float f0x580_f32; };
    uint8_t _pad_0x584[60];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[16];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[32];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[176];
    uint8_t f0x6b0_8;
    uint8_t _pad_0x6b1[3903];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc3110_36) == 5617, "");
struct s_144bc3110_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[48];
            uint16_t f0x80_16;
            uint8_t _pad_0x82[274];
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[56];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[16];
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint8_t _pad_0x1fc[44];
            uint64_t f0x228_64;
            uint8_t f0x230_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[348];
            uint8_t f0x1e4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[129];
            uint8_t f0x81_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc3110_37) == 561, "");
struct s_144bc3110_47 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[702];
            uint8_t f0x2be_8;
            uint8_t f0x2bf_8;
            uint8_t _pad_0x2c0[644];
            uint32_t f0x544_32;
            uint32_t f0x548_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[702];
            uint16_t f0x2be_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc3110_47) == 1356, "");
#define s_144bc3110_33 class_1462e6510

struct s_1403e36d0_32;
struct s_140057c80_38;

void class_146335c50__vf6(uint64_t a1, struct s_144bc3110_1 *a2, struct s_144bc3110_2 *a3);

#ifdef __cplusplus
}
#endif
