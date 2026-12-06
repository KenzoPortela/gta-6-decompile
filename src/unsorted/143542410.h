#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143542410_0 s_14047f840_33
#define s_143542410_2 s_14060a5a0_3
#define s_143542410_33 s_14060a860_0
#define s_143542410_39 s_14060a860_0
#define s_143542410_40 s_14060a860_0
#define s_143542410_32 s_140032130_34
#define s_143542410_36 s_140032130_34
#define s_143542410_37 s_14000b8b0_2
#define s_143542410_38 s_14000b8b0_2
#define s_143542410_41 s_14007cb10_16

struct s_143542410_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143542410_34) == 129, "");
struct s_143542410_35 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143542410_35) == 129, "");

struct s_14047f840_33;
struct s_14060a5a0_3;

void sub_143542410(struct s_143542410_0 *a1, uint64_t a2, struct s_143542410_2 *a3, float a4);
void sub_1435434a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
