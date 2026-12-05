#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f6370_33 s_14018e5b0_0
#define s_1453f6370_0 s_140835770_34
#define s_1453f6370_43 s_14083ec10_0
#define s_1453f6370_32 s_140001550_32
#define s_1453f6370_36 s_140001440_32
#define s_1453f6370_37 s_1400e7bc0_33
#define s_1453f6370_39 s_140001550_33
#define s_1453f6370_40 s_1400044d0_32
#define s_1453f6370_41 s_140001550_33
#define s_1453f6370_42 s_140001440_32

struct s_1453f6370_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f6370_1) == 36, "");
struct s_1453f6370_35 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f6370_35) == 16, "");
struct s_1453f6370_38 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f6370_38) == 4505, "");
#define s_1453f6370_34 class_1465fb480

struct s_140835770_34;
struct s_1453f6370_1;

float sub_1453f6370(struct s_1453f6370_0 *a1, struct s_1453f6370_1 *a2);

#ifdef __cplusplus
}
#endif
