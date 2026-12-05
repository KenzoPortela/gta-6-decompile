#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a372b0_32 s_140001550_32
#define s_144a372b0_36 s_140003340_34
#define s_144a372b0_37 s_1400189b0_35
#define s_144a372b0_41 s_140003a10_33
#define s_144a372b0_42 s_140003fc0_33
#define s_144a372b0_44 s_1400189b0_35
#define s_144a372b0_45 s_1400189b0_35

struct s_144a372b0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a372b0_34) == 32, "");
struct s_144a372b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a372b0_35) == 32, "");
struct s_144a372b0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a372b0_38) == 32, "");
struct s_144a372b0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a372b0_39) == 32, "");
struct s_144a372b0_43 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[1165];
            uint64_t f0x4e0_64;
            uint8_t _pad_0x4e8[664];
            uint64_t f0x780_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a372b0_43) == 1928, "");
#define s_144a372b0_33 class_146628a10
#define s_144a372b0_40 class_1466cc9a0

struct class_1466cb1e0;

extern const uint8_t g_1466cc9a0[];
extern const uint8_t g_1466cc9a8[];


#ifdef __cplusplus
}
#endif
