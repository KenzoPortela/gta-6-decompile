#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fb8dc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[239];
            uint8_t f0xf7_8;
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[191];
            uint32_t f0x1b8_32;
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[76];
            uint8_t f0x228_8;
            uint8_t _pad_0x229[2];
            uint8_t f0x22b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint64_t f0x1b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[444];
            uint64_t f0x1bc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb8dc0_0) == 556, "");
struct s_144fb9080_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[28];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[2];
            uint16_t f0x2a_16;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint16_t f0x30_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[4];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb9080_1) == 50, "");
#define s_144fb8c70_0 class_1465f7d30
#define s_144fb9080_0 class_1465f7d30
#define s_144fb8b40_0 class_1465f7e20
#define s_144fb8be0_0 class_1465f7e20

struct class_1465f7d30;
struct s_144fb9080_1;

int32_t sub_144fb8b40(struct class_1465f7d30 *a1, uint32_t a2);
int32_t sub_144fb8be0(struct class_1465f7d30 *a1, uint32_t a2, uint32_t a3);
void sub_144fb8c70(struct class_1465f7d30 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_144fb8dc0(struct class_1465f7d30 *a1, int32_t a2);
void sub_144fb9080(struct class_1465f7d30 *a1, struct s_144fb9080_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
