#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445af9e0_0 s_1402bc5b0_0

struct s_1445af920_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[76];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[14];
            uint8_t f0x62_8;
            uint8_t _pad_0x63[29];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[98];
            uint16_t f0x62_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445af920_1) == 132, "");
struct s_1445af9e0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445af9e0_1) == 32, "");

struct class_146637590;
struct s_1445af920_1;
struct s_1402bc5b0_0;
struct s_1445af9e0_1;

uint128_t sub_1445af9e0(struct s_1445af9e0_0 *a1, struct s_1445af9e0_1 *a2);

#ifdef __cplusplus
}
#endif
