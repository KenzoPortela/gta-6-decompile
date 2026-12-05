#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa6620_1 s_1400016d0_33
#define s_143aa6620_32 s_1416b9430_33
#define s_143aa6620_35 s_140040480_32
#define s_143aa6620_36 s_1400580f0_0

struct s_143aa6620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[58];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[109];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa6620_0) == 192, "");
struct s_143aa6620_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[76];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[16];
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[12];
            union { uint32_t f0x148_32; float f0x148_f32; };
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[112];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[20];
            uint64_t f0x1f0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa6620_2) == 504, "");
struct s_143aa6620_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa6620_33) == 8528, "");
struct s_143aa6620_34 {
    uint8_t _pad_0x0[219872];
    uint32_t f0x35ae0_32;
    uint8_t _pad_0x35ae4[305];
    uint8_t f0x35c15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa6620_34) == 220182, "");

struct s_143aa6620_0;
struct s_1400016d0_33;
struct s_143aa6620_2;

void sub_143aa6620(struct s_143aa6620_0 *a1, struct s_143aa6620_1 *a2, struct s_143aa6620_2 *a3);

#ifdef __cplusplus
}
#endif
