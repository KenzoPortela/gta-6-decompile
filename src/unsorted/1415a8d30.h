#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a8d30_34 s_1400016d0_33
#define s_1415a8d30_32 s_14020a340_34
#define s_1415a8d30_36 s_140019720_34
#define s_1415a8d30_37 s_14020a340_34
#define s_1415a8d30_39 s_14003aff0_32

struct s_1415a8d30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8d30_0) == 182, "");
struct s_1415a8d30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8d30_33) == 18, "");
struct s_1415a8d30_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a8d30_38) == 36, "");
#define s_1415a8d30_35 class_146628a10

struct s_1415a8d30_0;

int32_t sub_1415a8d30(struct s_1415a8d30_0 *a1);

#ifdef __cplusplus
}
#endif
