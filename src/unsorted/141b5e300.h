#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5e300_0 s_140337170_32
#define s_141b5e430_1 s_140337170_32
#define s_141b5e300_1 s_14035ca10_32
#define s_141b5e430_2 s_14035ca10_32
#define s_141b5e5d0_1 s_14035ca10_32
#define s_141b5e300_32 s_1406f0c70_33
#define s_141b5e430_0 s_1406f0c70_33
#define s_141b5e5d0_0 s_1406f5e70_0
#define s_141b5e990_0 s_1406f5e70_0
#define s_141b5e430_34 s_140096f50_48
#define s_141b5e430_35 s_1400b6b80_33
#define s_141b5e5d0_32 s_1401bd830_32
#define s_141b5e5d0_33 s_140026270_2
#define s_141b5e5d0_34 s_140005030_32
#define s_141b5e5d0_35 s_140014c20_0
#define s_141b5e5d0_37 s_140605a10_43
#define s_141b5e990_32 s_1401bd830_32
#define s_141b5e990_33 s_140005030_32
#define s_141b5e990_34 s_140001550_33
#define s_141b5e990_35 s_1407bbfa0_35
#define s_141b5e990_36 s_140003730_35

struct s_141b5e430_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e430_32) == 48, "");
struct s_141b5e430_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e430_33) == 16, "");
struct s_141b5e5d0_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e5d0_36) == 60, "");

struct s_140337170_32;
struct s_14035ca10_32;
struct s_1406f0c70_33;
struct s_140337170_32;
struct s_14035ca10_32;
struct s_1406f5e70_0;
struct s_14035ca10_32;
struct s_1406f5e70_0;

void sub_141b5e300(struct s_141b5e300_0 *a1, struct s_141b5e300_1 *a2);
void sub_141b5e430(struct s_141b5e430_0 *a1, struct s_141b5e430_1 *a2, struct s_141b5e430_2 *a3);
void sub_141b5e5d0(struct s_141b5e5d0_0 *a1, struct s_141b5e5d0_1 *a2);
void sub_141b5e990(struct s_141b5e990_0 *a1);

#ifdef __cplusplus
}
#endif
