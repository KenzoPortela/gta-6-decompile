#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb3100_37 s_140032520_39
#define s_141fb3100_32 s_140001550_32
#define s_141fb3100_33 s_140003a10_33
#define s_141fb3100_34 s_14005a470_37
#define s_141fb3100_36 s_1400313f0_36
#define s_141fb3100_38 s_140060340_1
#define s_141fb3100_40 s_140060340_1

struct s_141fb3100_0 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3100_0) == 40, "");
struct s_141fb3100_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[32];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[8];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[19];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[24];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3100_1) == 208, "");
struct s_141fb3100_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3100_35) == 16, "");
struct s_141fb3100_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb3100_39) == 16, "");

struct s_141fb3100_0;
struct s_141fb3100_1;

void sub_141fb3100(struct s_141fb3100_0 *a1, struct s_141fb3100_1 *a2);

#ifdef __cplusplus
}
#endif
