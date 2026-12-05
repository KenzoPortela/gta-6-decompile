#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc7660_0 s_1400016d0_33
#define s_141fc7660_34 s_1403cfa30_32
#define s_141fc7660_36 s_14001c6c0_32

struct s_141fc7660_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7660_32) == 40, "");
struct s_141fc7660_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7660_33) == 40, "");
struct s_141fc7660_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7660_35) == 24, "");

struct s_1400016d0_33;

int8_t sub_141fc7660(struct s_141fc7660_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
