#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b57a0_34 s_14002cb00_35
#define s_1419b61c0_1 s_14002cb00_35
#define s_1419b57a0_0 s_1419b5540_0
#define s_1419b57a0_1 s_1400095e0_32
#define s_1419b61c0_2 s_1419b57a0_1
#define s_1419b57a0_33 s_140055ab0_0
#define s_1419b6170_33 s_140001830_35
#define s_1419b61c0_33 s_14014b5c0_32
#define s_1419b61c0_34 s_14014b5c0_32
#define s_1419b61c0_35 s_14014b5c0_32
#define s_1419b61c0_36 s_14014b5c0_32
#define s_1419b61c0_37 s_14014b5c0_32

struct s_1419b5540_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5540_0) == 24, "");
struct s_1419b5540_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5540_32) == 32, "");
struct s_1419b5540_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5540_33) == 32, "");
struct s_1419b5540_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[36];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5540_34) == 110, "");
struct s_1419b57a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b57a0_32) == 32, "");
struct s_1419b6170_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b6170_32) == 133, "");
struct s_1419b61c0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b61c0_32) == 66, "");

struct s_1419b5540_0;
struct s_1419b5540_0;
struct s_1400095e0_32;
struct s_14002cb00_35;
struct s_1400095e0_32;

void sub_1419b5540(struct s_1419b5540_0 *a1, void *a2, uint64_t a3, uint128_t a4);
void sub_1419b57a0(struct s_1419b57a0_0 *a1, struct s_1419b57a0_1 *a2, uint64_t a3, uint128_t a4);
void sub_1419b6170(uint64_t a1, void *a2, void *a3, void *a4);
void sub_1419b61c0(int32_t a1, struct s_1419b61c0_1 *a2, struct s_1419b61c0_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
