#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513ef60_0 s_1416ed900_1
#define s_14513eea0_0 s_14513e4e0_32
#define s_14513e4e0_33 s_140088f00_0
#define s_14513f0a0_0 s_14513e4e0_33
#define s_14513e4e0_34 s_14458e3a0_40
#define s_14513e4e0_35 s_1400682f0_32
#define s_14513e4e0_36 s_140025f40_2
#define s_14513e4e0_38 s_1403a9fa0_1
#define s_14513e4e0_39 s_1403a9fa0_1
#define s_14513e4e0_40 s_140285ff0_54
#define s_14513e4e0_41 s_140285ff0_54
#define s_14513eea0_3 s_140004220_32
#define s_14513f000_0 s_14000e2a0_37
#define s_14513f000_1 s_144ddf260_1
#define s_14513f0a0_1 s_140198950_1
#define s_14513f0f0_32 s_1403f92e0_32
#define s_1416ed900_1 s_1405c9a70_37

struct s_14513e4e0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    union { uint32_t f0x9_32; float f0x9_f32; };
    union { uint32_t f0xd_32; float f0xd_f32; };
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513e4e0_32) == 18, "");
struct s_14513e4e0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513e4e0_37) == 48, "");
struct s_14513e4e0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513e4e0_42) == 36, "");
struct s_14513ef60_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513ef60_1) == 72, "");
#define s_14513e4e0_0 class_1465f7e20
#define s_14513ee60_0 class_1465f7e20

struct class_1465fa2a0;
struct s_14513e4e0_32;
struct s_140004220_32;
struct s_1405c9a70_37;
struct s_14513ef60_1;
struct s_14000e2a0_37;
struct s_144ddf260_1;
struct s_140088f00_0;
struct s_140198950_1;

int8_t sub_14513e4e0(struct class_1465fa2a0 *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5);
int32_t sub_14513ee60(struct class_1465fa2a0 *a1, int32_t a2);
float sub_14513eea0(struct s_14513eea0_0 *a1, uint128_t a2, uint32_t a3, struct s_14513eea0_3 *a4);
void *sub_14513ef20(struct s_14513f000_0 *a1, uint32_t a2);
void sub_14513ef60(struct s_14513ef60_0 *a1, struct s_14513ef60_1 *a2);
void sub_14513f000(struct s_14513f000_0 *a1, struct s_14513f000_1 *a2);
void sub_14513f0a0(struct s_14513f0a0_0 *a1, struct s_14513f0a0_1 *a2);
uint128_t sub_14513f0f0(float a1, struct s_14513f0a0_0 *a2);

#ifdef __cplusplus
}
#endif
