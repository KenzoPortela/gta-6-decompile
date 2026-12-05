#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bd530_0 s_141667570_34
#define s_1453bd530_2 s_140005030_32
#define s_1453bd530_33 s_140b27800_39
#define s_1453bd530_35 s_140b27800_39
#define s_1453bd530_36 s_1416b9530_42

struct s_1453bd530_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bd530_1) == 72, "");
struct s_1453bd530_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bd530_32) == 41, "");
struct s_1453bd530_34 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bd530_34) == 64, "");

struct s_141667570_34;
struct s_1453bd530_1;
struct s_140005030_32;

void sub_1453bd530(struct s_1453bd530_0 *a1, struct s_1453bd530_1 *a2, struct s_1453bd530_2 *a3);

#ifdef __cplusplus
}
#endif
