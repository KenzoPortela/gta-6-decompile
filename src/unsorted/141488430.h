#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141488650_0 s_140217e10_0
#define s_141488430_34 s_141488430_0
#define s_1414886c0_1 s_141488430_0
#define s_141488430_32 s_140096f50_37
#define s_141488430_35 s_140032130_34
#define s_1414886b0_0 s_14000b5b0_32
#define s_141488720_0 s_1414886c0_0
#define s_1414886c0_32 s_1400715f0_33

struct s_141488430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t _pad_0x3e[2];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[42];
            uint8_t f0x3a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488430_0) == 92, "");
struct s_141488430_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488430_33) == 16, "");
struct s_1414886c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414886c0_0) == 80, "");
#define s_141488430_1 class_14668b620

struct class_14668b620;
struct class_1466984a0;
struct s_141488430_0;
struct s_140217e10_0;
struct s_14000b5b0_32;
struct s_1414886c0_0;
struct s_141488430_0;
struct s_1414886c0_0;

void sub_141488430(struct s_141488430_0 *a1, struct class_14668b620 *a2, float a3);
void sub_141488650(struct s_141488650_0 *a1, uint64_t a2);
void sub_1414886b0(struct s_1414886b0_0 *a1);
void sub_1414886c0(struct s_1414886c0_0 *a1, struct s_1414886c0_1 *a2);
void sub_141488720(struct s_141488720_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
