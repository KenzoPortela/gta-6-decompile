#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339e470_16 s_140070be0_32
#define s_14339e470_32 s_140070be0_32
#define s_14339e540_32 s_140070be0_32
#define s_14339de50_0 s_14117e850_0
#define s_14339de50_35 s_14117e9e0_34
#define s_14339de50_32 s_140001440_34
#define s_14339de50_34 s_140001440_34
#define s_14339de50_37 s_140001440_32
#define s_14339de50_38 s_1400095a0_32
#define s_14339de50_41 s_140bc37f0_33
#define s_14339de50_42 s_140001440_34

struct s_14339de50_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[792];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[1072];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339de50_33) == 1928, "");
struct s_14339de50_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339de50_36) == 68, "");
struct s_14339de50_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339de50_39) == 48, "");
struct s_14339de50_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339de50_40) == 24, "");
struct s_14339e470_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e470_0) == 25, "");
struct s_14339e540_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e540_0) == 66, "");

struct s_14117e850_0;
struct s_14339e470_0;
struct s_14339e540_0;

void sub_14339de50(struct s_14339de50_0 *a1);
void sub_14339e470(struct s_14339e470_0 *a1, uint8_t a2);
void sub_14339e540(struct s_14339e540_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
