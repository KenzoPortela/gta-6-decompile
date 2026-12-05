#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cedfc0_2 s_1400016d0_33
#define s_141cedfc0_1 s_140789fe0_34
#define s_141cedfc0_32 s_1400095a0_32
#define s_141cedfc0_35 s_140066dc0_40
#define s_141cedfc0_36 s_1400095a0_32
#define s_141cedfc0_39 s_14012c050_35

struct s_141cedfc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[116];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint8_t _pad_0x9e[2];
            uint32_t f0xa0_32;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[124];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cedfc0_0) == 186, "");
struct s_141cedfc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cedfc0_33) == 16, "");
struct s_141cedfc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cedfc0_34) == 40, "");
struct s_141cedfc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cedfc0_37) == 16, "");
struct s_141cedfc0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cedfc0_38) == 40, "");
#define s_141cedfc0_40 class_146699e40

struct s_141cedfc0_0;
struct s_140789fe0_34;
struct s_1400016d0_33;

struct s_141cedfc0_0 *sub_141cedfc0(struct s_141cedfc0_0 *a1, struct s_141cedfc0_1 *a2, struct s_141cedfc0_2 *a3);

#ifdef __cplusplus
}
#endif
