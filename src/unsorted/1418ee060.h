#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ee060_32 s_1400016d0_33
#define s_1418ee4b0_33 s_1412eab00_33
#define s_1418ee5d0_32 s_1414726c0_0
#define s_1418ee060_33 s_141334520_32
#define s_1418ee410_32 s_140001440_34
#define s_1418ee4b0_32 s_14007cb10_32
#define s_1418ee5d0_34 s_140d23e40_36

struct s_1418ee5d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint64_t f0x158_64;
            uint8_t _pad_0x160[580];
            uint32_t f0x3a4_32;
            uint8_t _pad_0x3a8[1688];
            uint32_t f0xa40_32;
            uint64_t f0xa44_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2632];
            uint32_t f0xa48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee5d0_0) == 2636, "");
struct s_1418ee5d0_33 {
    uint8_t _pad_0x0[768];
    union { uint32_t f0x300_32; float f0x300_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee5d0_33) == 772, "");
#define s_1418ee4b0_0 class_1463b0070

struct class_1463b0070;
struct class_1463b57f0;
#define s_1418ee4b0_0 class_1463b0070
struct class_1463b0070;
struct s_142fcbd80_0;

int8_t sub_1418ee400(uint32_t a1);
int32_t sub_1418ee4b0(struct s_1418ee4b0_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_1418ee5d0(struct class_1463b0070 *a1, struct s_142fcbd80_0 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
