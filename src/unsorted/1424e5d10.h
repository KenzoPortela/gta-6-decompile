#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e5d10_32 s_140001550_32
#define s_1424e5d10_33 s_140001550_33
#define s_1424e5d10_34 s_140001550_33
#define s_1424e5d10_35 s_1401e9d80_33
#define s_1424e5d10_36 s_140001550_33
#define s_1424e5d10_37 s_140001550_33
#define s_1424e5d10_38 s_140001550_33
#define s_1424e5d10_39 s_140001550_33

struct s_1424e5d10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[56];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[12];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[8];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t f0x94_8;
    uint8_t _pad_0x95[11];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5d10_0) == 164, "");

struct s_1424e5d10_0;

int8_t sub_1424e5d10(struct s_1424e5d10_0 *a1);

#ifdef __cplusplus
}
#endif
