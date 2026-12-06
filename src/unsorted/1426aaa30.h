#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426aadd0_0 s_1406d39f0_32
#define s_1426aadd0_32 s_140257190_3
#define s_1426ab030_32 s_140459560_33
#define s_1426ab1f0_32 s_140003340_34
#define s_1426ab300_1 s_1401b3190_35
#define s_1426ab300_32 s_1400189b0_35
#define s_1426ab300_33 s_140459560_33
#define s_1426ab300_34 s_140459560_33

#define FD_SLOTS_class_1462b05e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462b05e0_vtbl { FD_SLOTS_class_1462b05e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b05e0_vtbl) == 40, "");
#define FD_SLOTS_class_1462b0590 FD_SLOTS_class_1462b05e0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462b0590_vtbl { FD_SLOTS_class_1462b0590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0590_vtbl) == 72, "");
#define FD_FIELDS_class_1462b05e0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8]; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[8]; \
    uint64_t f0xa0_64; \
    uint8_t _pad_0xa8[8]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[8]; \
    uint64_t f0xc0_64; \
    uint8_t _pad_0xc8[8]; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[8]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[8]; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[8]; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[8]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[8]; \
    uint64_t f0x120_64; \
    uint8_t _pad_0x128[8]; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[8]; \
    uint64_t f0x140_64; \
    uint8_t _pad_0x148[8]; \
    uint64_t f0x150_64; \
    uint8_t _pad_0x158[8]; \
    uint64_t f0x160_64; \
    uint8_t _pad_0x168[8]; \
    uint64_t f0x170_64; \
    uint8_t _pad_0x178[8]; \
    uint64_t f0x180_64; \
    uint8_t _pad_0x188[8]; \
    uint64_t f0x190_64; \
    uint8_t _pad_0x198[8]; \
    uint64_t f0x1a0_64; \
    uint8_t _pad_0x1a8[8]; \
    uint64_t f0x1b0_64; \
    uint8_t _pad_0x1b8[8]; \
    uint64_t f0x1c0_64; \
    uint8_t _pad_0x1c8[8]; \
    uint64_t f0x1d0_64; \
    uint8_t _pad_0x1d8[8]; \
    uint64_t f0x1e0_64; \
    uint8_t _pad_0x1e8[8]; \
    uint64_t f0x1f0_64; \
    uint8_t _pad_0x1f8[8]; \
    uint64_t f0x200_64; \
    uint16_t f0x208_16; \
    uint8_t _pad_0x20a[62]; \
    uint16_t f0x248_16; \
    uint8_t _pad_0x24a[66]; \
    uint32_t f0x28c_32;
struct class_1462b05e0 { union { struct class_1462b05e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b05e0 
#ifdef __cplusplus
struct class_1462b05e0 * deleting_dtor(uint32_t a2); void * vf1(struct s_1401b3190_35 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b05e0) == 656, "");
#define FD_FIELDS_class_1462b0590 FD_FIELDS_class_1462b05e0 \
    uint64_t f0x290_64;  \
    uint32_t f0x298_32; \
    uint8_t _pad_0x29c[4]; \
    uint32_t f0x2a0_32; \
    uint8_t _pad_0x2a4[3]; \
    uint8_t f0x2a7_8; \
    uint64_t f0x2a8_64;  \
    uint8_t _pad_0x2b0[8]; \
    uint64_t f0x2b8_64; \
    uint8_t _pad_0x2c0[8]; \
    uint64_t f0x2c8_64; \
    uint8_t _pad_0x2d0[8]; \
    uint64_t f0x2d8_64; \
    uint8_t _pad_0x2e0[8]; \
    uint64_t f0x2e8_64; \
    uint8_t _pad_0x2f0[8]; \
    uint64_t f0x2f8_64; \
    uint8_t _pad_0x300[8]; \
    uint64_t f0x308_64; \
    uint8_t _pad_0x310[8]; \
    uint64_t f0x318_64; \
    uint8_t _pad_0x320[8]; \
    uint64_t f0x328_64; \
    uint8_t _pad_0x330[8]; \
    uint64_t f0x338_64; \
    uint8_t _pad_0x340[8]; \
    uint64_t f0x348_64; \
    uint8_t _pad_0x350[8]; \
    uint64_t f0x358_64; \
    uint8_t _pad_0x360[8]; \
    uint64_t f0x368_64; \
    uint8_t _pad_0x370[8]; \
    uint64_t f0x378_64; \
    uint8_t _pad_0x380[8]; \
    uint64_t f0x388_64; \
    uint8_t _pad_0x390[8]; \
    uint64_t f0x398_64; \
    uint8_t _pad_0x3a0[8]; \
    uint64_t f0x3a8_64; \
    uint8_t _pad_0x3b0[8]; \
    uint64_t f0x3b8_64; \
    uint8_t _pad_0x3c0[8]; \
    uint64_t f0x3c8_64; \
    uint8_t _pad_0x3d0[8]; \
    uint64_t f0x3d8_64; \
    uint8_t _pad_0x3e0[8]; \
    uint64_t f0x3e8_64; \
    uint8_t _pad_0x3f0[8]; \
    uint64_t f0x3f8_64; \
    uint8_t _pad_0x400[8]; \
    uint64_t f0x408_64; \
    uint8_t _pad_0x410[8]; \
    uint64_t f0x418_64; \
    uint8_t _pad_0x420[8]; \
    uint64_t f0x428_64; \
    uint8_t _pad_0x430[8]; \
    uint64_t f0x438_64; \
    uint8_t _pad_0x440[8]; \
    uint64_t f0x448_64; \
    uint8_t _pad_0x450[8]; \
    uint64_t f0x458_64; \
    uint8_t _pad_0x460[8]; \
    uint64_t f0x468_64; \
    uint8_t _pad_0x470[8]; \
    uint64_t f0x478_64; \
    uint8_t _pad_0x480[8]; \
    uint64_t f0x488_64; \
    uint8_t _pad_0x490[8]; \
    uint64_t f0x498_64; \
    uint8_t _pad_0x4a0[8]; \
    uint64_t f0x4a8_64; \
    uint8_t _pad_0x4b0[64]; \
    uint16_t f0x4f0_16; \
    uint8_t _pad_0x4f2[66]; \
    uint32_t f0x534_32;
struct class_1462b0590 { union { struct class_1462b0590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b0590 
#ifdef __cplusplus
struct class_1462b0590 * vf0(uint32_t a2); uint64_t vf1(struct s_1401b3190_35 *a2, uint8_t a3); uint64_t vf2(); uint64_t vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4); uint64_t vf7(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b0590) == 1336, "");
struct s_1426aaa30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426aaa30_32) == 32, "");
struct s_1426ab1f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ab1f0_33) == 32, "");

struct class_1462095a0;
struct class_1462b0540;
struct class_1462b0590;
struct class_1462b05e0;
struct s_1406d39f0_32;
struct s_1401b3190_35;

extern const uint8_t g_1462b0590[];
extern const uint8_t g_1462b05e0[];

uint64_t sub_1426aadd0(struct s_1426aadd0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
