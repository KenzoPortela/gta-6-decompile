#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f86a0_33 s_14018e5b0_0
#define s_1420f86a0_35 s_1401279b0_32

struct s_1420f86a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1684];
    uint32_t f0x6a4_32;
    uint64_t f0x6a8_64;
    uint8_t _pad_0x6b0[48];
    union { uint32_t f0x6e0_32; float f0x6e0_f32; };
    uint8_t _pad_0x6e4[860];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[44];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[68];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f86a0_0) == 2752, "");
struct s_1420f86a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f86a0_32) == 60, "");
#define s_1420f86a0_34 class_1465fb480

struct s_1420f86a0_0;

__regs_t sub_1420f86a0(struct s_1420f86a0_0 *a1);

#ifdef __cplusplus
}
#endif
