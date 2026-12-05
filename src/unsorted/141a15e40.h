#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a15e90_32 s_14190f130_0
#define s_141a15fc0_1 s_141a15f40_1
#define s_141a16030_0 s_141a15f80_0
#define s_141a16060_0 s_141a15f80_0
#define s_141a16090_0 s_141a15f80_0

struct s_141a15e40_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15e40_1) == 22, "");
struct s_141a15f40_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15f40_1) == 14, "");
struct s_141a15f80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[16];
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[1];
            uint8_t f0x4a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15f80_0) == 75, "");
#define s_141a15e90_0 class_1465f7200

struct class_1465f7200;
struct s_141a15e40_1;
struct s_141a15f40_1;
struct s_141a15f80_0;
struct s_141a15f40_1;
struct s_141a15f80_0;
struct s_141a15f80_0;
struct s_141a15f80_0;

extern const uint8_t g_1465fa518[];

void sub_141a15e90(struct class_1465f7200 *a1, uint32_t a2, struct s_141a15f40_1 *a3);
void sub_141a15f40(struct s_141a16030_0 *a1, struct s_141a15f40_1 *a2);
struct s_141a15f80_0 *sub_141a15f80(struct s_141a15f80_0 *a1);
uint128_t sub_141a15fc0(struct s_141a16030_0 *a1, struct s_141a15fc0_1 *a2);
int32_t sub_141a16000(uint32_t a1);
int32_t sub_141a16010(uint32_t a1);
void sub_141a16030(struct s_141a16030_0 *a1, int32_t a2);
uint128_t sub_141a16060(struct s_141a16060_0 *a1, uint128_t a2);
uint128_t sub_141a16090(struct s_141a16090_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
