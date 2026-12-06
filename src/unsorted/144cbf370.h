#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cbf370_16 s_14016d0c0_32
#define s_144cc0a50_32 s_14016d0c0_32
#define s_144cc12e0_33 s_14016d0c0_32
#define s_144cbf370_34 s_14016d2d0_32
#define s_144cbf370_35 s_140066da0_32
#define s_144cc1260_0 s_1400056a0_0
#define s_144cc12e0_2 s_140005a50_0
#define s_144cc12e0_32 s_141b1ca40_33

struct s_144cbf370_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[48];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[272];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[72];
    union { uint32_t f0x294_32; float f0x294_f32; };
    uint8_t _pad_0x298[4];
    uint8_t f0x29c_8;
    uint8_t f0x29d_8;
    uint8_t f0x29e_8;
    uint8_t f0x29f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbf370_32) == 672, "");
struct s_144cbf370_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbf370_33) == 72, "");
#define s_144cbf370_1 class_146696f80
#define s_144cbf370_0 class_146721410
#define s_144cc0a50_0 class_146721410
#define s_144cc12e0_0 class_146721410

struct class_146721410;
#define s_144cbf370_1 class_146696f80
struct class_146696f80;
struct s_1400056a0_0;
struct s_140005a50_0;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

void sub_144cbf370(struct class_146721410 *a1, struct s_144cbf370_1 *a2, void *a3);
void sub_144cc0a50(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3);
void sub_144cc1260(struct s_144cc1260_0 *a1, uint32_t a2);
void sub_144cc12e0(struct class_146721410 *a1, void *a2, struct s_144cc12e0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
