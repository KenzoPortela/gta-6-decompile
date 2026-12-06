#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a3df0_32 s_140001550_32
#define s_1415a4000_32 s_1415a3df0_33
#define s_1415a4040_32 s_1415a3df0_33
#define s_1415a3df0_35 s_140096f50_37
#define s_1415a4000_33 s_1415a3df0_35
#define s_1415a4040_33 s_1415a3df0_35
#define s_1415a3df0_36 s_140218410_32
#define s_1415a3df0_38 s_140003a10_33
#define s_1415a3df0_39 s_140003fc0_33
#define s_1415a3df0_40 s_1407e5250_32

struct s_1415a3df0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3df0_33) == 64, "");
struct s_1415a3df0_34 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[40];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[16];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[6];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[227];
    uint8_t f0x190_8;
    uint8_t f0x191_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3df0_34) == 402, "");
struct s_1415a3df0_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3df0_37) == 152, "");
#define s_1415a3df0_0 class_1466988f0
#define s_1415a3ff0_0 class_1466988f0
#define s_1415a4000_0 class_1466988f0
#define s_1415a4040_0 class_1466988f0

struct class_1466988f0;

void sub_1415a3df0(struct class_1466988f0 *a1, void *a2);
int32_t sub_1415a3ff0(struct class_1466988f0 *a1);
int8_t sub_1415a4000(struct class_1466988f0 *a1);
int8_t sub_1415a4040(struct class_1466988f0 *a1);

#ifdef __cplusplus
}
#endif
