#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141520710_32 s_1400016d0_33
#define s_141520990_32 s_1400016d0_33
#define s_141521ab0_0 s_1400016d0_33
#define s_141521190_32 s_14002cd70_0
#define s_141520f60_32 s_1400d1530_41
#define s_141520710_33 s_140213480_33
#define s_141520710_34 s_140081150_36
#define s_141520990_35 s_140001550_33
#define s_141520990_36 s_1401004e0_35
#define s_141520990_37 s_14052eac0_43
#define s_141520990_38 s_140006c10_32
#define s_141520f60_33 s_140050480_35
#define s_141521190_33 s_14000bb80_34
#define s_141521190_34 s_140001830_35
#define s_141521190_35 s_1414e9b80_2
#define s_141521190_36 s_1400095a0_32
#define s_141521190_39 s_140039400_35
#define s_141521190_40 s_1400dd220_37
#define s_141521ab0_36 s_1405c9a70_43
#define s_141521ab0_37 s_14048b700_56
#define s_141521ab0_38 s_1404cb1d0_34
#define s_140066b50_0 s_14004d4a0_0

struct s_141520990_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t f0x43_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520990_0) == 68, "");
struct s_141520990_33 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[5248];
    uint32_t f0x149c_32;
    uint8_t _pad_0x14a0[416];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520990_33) == 5704, "");
struct s_141520990_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520990_34) == 200, "");
struct s_141521190_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521190_37) == 16, "");
struct s_141521190_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521190_38) == 40, "");
struct s_141521ab0_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521ab0_32) == 4304, "");
struct s_141521ab0_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521ab0_33) == 4280, "");
struct s_141521ab0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521ab0_34) == 7864, "");
struct s_141521ab0_35 {
    uint8_t _pad_0x0[936];
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521ab0_35) == 940, "");
#define s_141520f60_0 class_14653e240
#define s_141521190_0 class_14653e240

struct class_1463d64f0;
struct s_14004d4a0_0;
#define s_141520f60_0 class_14653e240
struct class_14653e240;
#define s_141521190_0 class_14653e240
struct class_14653e240;
struct s_1400016d0_33;

uint64_t sub_141520990(struct class_1463d64f0 *a1);
int8_t sub_141520ea0(struct s_140066b50_0 *a1);
int32_t sub_141520f60(struct s_141520f60_0 *a1);
int32_t sub_141521190(struct s_141521190_0 *a1, float a2, float a3);
uint128_t sub_141521ab0(struct s_141521ab0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
