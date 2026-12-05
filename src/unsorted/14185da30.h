#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185da30_0 s_14006d010_1
#define s_14185dac0_0 s_14006d010_1
#define s_14185dc80_0 s_14006d010_1
#define s_14185da30_32 s_1402c1e80_39
#define s_14185dc80_32 s_140001550_32
#define s_14185dc80_34 s_1405c9a70_45
#define s_14185dc80_36 s_1400e7bc0_33
#define s_14185dc80_38 s_140001550_33
#define s_14185dc80_40 s_140001550_33
#define s_14185dc80_41 s_140001550_33
#define s_14185dc80_42 s_140253370_40
#define s_14185dc80_43 s_140003c30_33

struct s_14185dac0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dac0_1) == 21, "");
struct s_14185dc80_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dc80_1) == 21, "");
struct s_14185dc80_35 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dc80_35) == 248, "");
struct s_14185dc80_37 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint64_t f0x1198_64;
    uint8_t _pad_0x11a0[284];
    union { uint32_t f0x12bc_32; float f0x12bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dc80_37) == 4800, "");
struct s_14185dc80_39 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185dc80_39) == 28, "");
#define s_14185dc80_33 class_14653e240

struct s_14006d010_1;
struct s_14006d010_1;
struct s_14185dac0_1;
struct s_14006d010_1;
struct s_14185dc80_1;

void sub_14185da30(struct s_14185da30_0 *a1);
void sub_14185dac0(struct s_14185dac0_0 *a1, struct s_14185dac0_1 *a2, uint32_t a3);
float sub_14185dc80(struct s_14185dc80_0 *a1, struct s_14185dc80_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
