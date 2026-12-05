#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141425030_32 s_140665a50_32
#define s_141425030_34 s_140075fa0_32
#define s_141425030_36 s_1402d6d20_33
#define s_141425030_37 s_1405dd470_0
#define s_141425030_38 s_1400065c0_32
#define s_141425030_39 s_140001440_34
#define s_141425030_40 s_140001440_34
#define s_1414255b0_0 s_1400095e0_32
#define s_1414255b0_32 s_140001440_34

#define FD_SLOTS_class_14633fb80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633fb80_vtbl { FD_SLOTS_class_14633fb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb80_vtbl) == 32, "");
#define FD_FIELDS_class_14633fb80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_14633fb80 { union { struct class_14633fb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fb80) == 24, "");
struct s_141425030_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[148];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[80];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint8_t _pad_0x178[2];
            uint16_t f0x17a_16;
            uint8_t _pad_0x17c[12];
            uint64_t f0x188_64;
            uint8_t _pad_0x190[32];
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[12];
            uint64_t f0x1c0_64;
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[4];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[4];
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[40];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint64_t f0x218_64;
            uint64_t f0x220_64;
            uint8_t _pad_0x228[2];
            uint16_t f0x22a_16;
            uint8_t _pad_0x22c[4];
            uint64_t f0x230_64;
            uint8_t _pad_0x238[2];
            uint16_t f0x23a_16;
            uint8_t _pad_0x23c[4];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[2];
            uint16_t f0x24a_16;
            uint8_t _pad_0x24c[4];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[2];
            uint16_t f0x25a_16;
            uint8_t _pad_0x25c[4];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[2];
            uint16_t f0x26a_16;
            uint8_t _pad_0x26c[4];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[2];
            uint16_t f0x27a_16;
            uint8_t _pad_0x27c[4];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[2];
            uint16_t f0x28a_16;
            uint8_t _pad_0x28c[4];
            uint64_t f0x290_64;
            uint8_t _pad_0x298[2];
            uint16_t f0x29a_16;
            uint8_t _pad_0x29c[12];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[2];
            uint16_t f0x2b2_16;
            uint8_t _pad_0x2b4[4];
            uint64_t f0x2b8_64;
            uint8_t _pad_0x2c0[2];
            uint16_t f0x2c2_16;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[2];
            uint16_t f0x2d2_16;
            uint8_t _pad_0x2d4[4];
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[2];
            uint16_t f0x2e2_16;
            uint8_t _pad_0x2e4[4];
            uint64_t f0x2e8_64;
            uint8_t _pad_0x2f0[2];
            uint16_t f0x2f2_16;
            uint8_t _pad_0x2f4[4];
            uint64_t f0x2f8_64;
            uint8_t _pad_0x300[2];
            uint16_t f0x302_16;
            uint8_t _pad_0x304[4];
            uint64_t f0x308_64;
            uint8_t _pad_0x310[2];
            uint16_t f0x312_16;
            uint8_t _pad_0x314[4];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[2];
            uint16_t f0x322_16;
            uint8_t _pad_0x324[4];
            uint64_t f0x328_64;
            uint8_t _pad_0x330[2];
            uint16_t f0x332_16;
            uint8_t _pad_0x334[4];
            uint64_t f0x338_64;
            uint8_t _pad_0x340[2];
            uint16_t f0x342_16;
            uint8_t _pad_0x344[4];
            uint64_t f0x348_64;
            uint8_t _pad_0x350[2];
            uint16_t f0x352_16;
            uint8_t _pad_0x354[4];
            uint64_t f0x358_64;
            uint8_t _pad_0x360[2];
            uint16_t f0x362_16;
            uint8_t _pad_0x364[4];
            uint64_t f0x368_64;
            uint8_t _pad_0x370[2];
            uint16_t f0x372_16;
            uint8_t _pad_0x374[20];
            uint64_t f0x388_64;
            uint16_t f0x390_16;
            uint16_t f0x392_16;
            uint8_t _pad_0x394[4];
            uint32_t f0x398_32;
            uint32_t f0x39c_32;
            uint64_t f0x3a0_64;
            uint32_t f0x3a8_32;
            uint32_t f0x3ac_32;
            uint64_t f0x3b0_64;
            uint32_t f0x3b8_32;
            uint32_t f0x3bc_32;
            uint64_t f0x3c0_64;
            uint32_t f0x3c8_32;
            uint32_t f0x3cc_32;
            uint64_t f0x3d0_64;
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint64_t f0x3e0_64;
            uint8_t _pad_0x3e8[20];
            uint8_t f0x3fc_8;
            uint8_t f0x3fd_8;
            uint8_t f0x3fe_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[912];
            uint32_t f0x390_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425030_0) == 1023, "");
struct s_141425030_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425030_1) == 34, "");
struct s_141425030_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425030_33) == 40, "");
struct s_141425030_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425030_35) == 44, "");

struct s_141425030_0;
struct s_141425030_1;
struct s_1400095e0_32;

void sub_141425030(struct s_141425030_0 *a1, struct s_141425030_1 *a2, void *a3, uint8_t a4, uint8_t a5);
int32_t sub_141425530(uint32_t a1, void *a2, uint32_t a3);
void sub_141425560(uint32_t a1);
void sub_1414255b0(struct s_1414255b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
