#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142abf5c0_1 s_140005d90_32
#define s_142abf710_1 s_140005d90_32
#define s_142ac0de0_34 s_140014c60_34
#define s_142ac0de0_36 s_140014c60_34
#define s_142ac0de0_37 s_140001830_35
#define s_142ac13d0_32 s_140007210_32

#define FD_SLOTS_class_14631fd48 \
    fn_t vf0_deleting_dtor;
struct class_14631fd48_vtbl { FD_SLOTS_class_14631fd48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631fd48_vtbl) == 8, "");
#define FD_SLOTS_class_146324510 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146324510_vtbl { FD_SLOTS_class_146324510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324510_vtbl) == 24, "");
#define FD_SLOTS_class_146324ee0 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_146324ee0_vtbl { FD_SLOTS_class_146324ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324ee0_vtbl) == 16, "");
#define FD_FIELDS_class_14631fd48 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[2]; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[24]; \
    uint64_t f0x88_64;
struct class_14631fd48 { union { struct class_14631fd48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631fd48 
#ifdef __cplusplus
struct class_14631fd48 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631fd48) == 144, "");
#define FD_FIELDS_class_146324510 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[56]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[32]; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[16]; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[62744]; \
    uint64_t f0xf5e0_64;  \
    uint64_t f0xf5e8_64;  \
    uint64_t f0xf5f0_64;  \
    uint32_t f0xf5f8_32; \
    uint32_t f0xf5fc_32; \
    uint64_t f0xf600_64;  \
    uint8_t _pad_0xf608[8]; \
    uint32_t f0xf610_32; \
    uint32_t f0xf614_32; \
    uint64_t f0xf618_64;  \
    uint8_t _pad_0xf620[48]; \
    uint32_t f0xf650_32; \
    uint32_t f0xf654_32; \
    uint64_t f0xf658_64; \
    uint32_t f0xf660_32; \
    uint32_t f0xf664_32; \
    uint64_t f0xf668_64; \
    uint64_t f0xf670_64;  \
    uint8_t _pad_0xf678[8]; \
    uint64_t f0xf680_64; \
    uint32_t f0xf688_32; \
    uint32_t f0xf68c_32; \
    uint64_t f0xf690_64;  \
    uint8_t _pad_0xf698[8]; \
    uint64_t f0xf6a0_64;  \
    uint64_t f0xf6a8_64;  \
    uint64_t f0xf6b0_64; \
    uint64_t f0xf6b8_64;  \
    uint8_t _pad_0xf6c0[8]; \
    uint64_t f0xf6c8_64; \
    uint64_t f0xf6d0_64;  \
    uint8_t _pad_0xf6d8[8]; \
    uint64_t f0xf6e0_64;
struct class_146324510 { union { struct class_146324510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324510 
#ifdef __cplusplus
int8_t vf1(struct s_1400152e0_32 *a2); struct class_146324510 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1400152e0_32 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324510) == 63208, "");
#define FD_FIELDS_class_146324ee0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint16_t f0x30_16; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[8]; \
    uint64_t f0x90_64; \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[8]; \
    uint64_t f0xc0_64; \
    uint32_t f0xc8_32; \
    uint32_t f0xcc_32; \
    uint64_t f0xd0_64; \
    uint64_t f0xd8_64;  \
    uint8_t _pad_0xe0[8]; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64;  \
    uint8_t _pad_0x100[8]; \
    uint64_t f0x108_64; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint64_t f0x118_64; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64;  \
    uint8_t _pad_0x130[16]; \
    uint64_t f0x140_64;  \
    uint64_t f0x148_64;  \
    uint64_t f0x150_64;  \
    uint32_t f0x158_32; \
    uint8_t _pad_0x15c[4]; \
    uint64_t f0x160_64;
struct class_146324ee0 { union { struct class_146324ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324ee0 
#ifdef __cplusplus
struct class_146324ee0 * deleting_dtor(uint32_t a2); void dtor(); void vf0(struct s_141a1d0a0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324ee0) == 360, "");
struct s_142abf830_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142abf830_32) == 16, "");
struct s_142ac0de0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac0de0_32) == 32, "");
struct s_142ac0de0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac0de0_33) == 41, "");
struct s_142ac0de0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac0de0_35) == 24, "");

struct s_140005d90_32;
struct s_140005d90_32;

extern uint16_t g_147bd1b9a;
extern uint64_t g_147bd1ba8;
extern uint32_t g_147bd1c5c;
extern uint64_t g_147bd1c60;
extern uint32_t g_147bd1c68;
extern uint32_t g_147bd1c6c;
extern uint64_t g_147bd1c70;
extern uint32_t g_147bd1c88;
extern uint64_t g_147bd1c90;
extern uint32_t g_147bd53b0;
extern uint32_t g_147bd53b4;
extern uint64_t g_147bd53b8;
extern uint32_t g_147bd53d8;
extern uint32_t g_147bd53dc;
extern uint64_t g_147bd53e0;
extern uint32_t g_147bd5408;
extern uint32_t g_147bd540c;
extern uint64_t g_147bd5410;
extern uint16_t g_147bd5bf2;
extern uint32_t g_147bd6124;
extern uint64_t g_147bd6128;
extern uint32_t g_147bd67d4;
extern uint32_t g_147bd7960;
extern uint32_t g_147bd7964;
extern uint64_t g_147bd7968;
extern uint64_t g_147bd79a8;
extern uint64_t g_147bd87e8;
extern uint64_t g_147bd87f8;
extern uint8_t g_147bd8800[];
extern uint8_t g_147bd8810[];
extern uint8_t g_147bd8811[];
extern uint8_t g_147bd8812[];
extern uint8_t g_147bd8813[];
extern uint8_t g_147bd8814[];
extern uint8_t g_147bd8815[];
extern uint8_t g_147bd8816[];
extern uint8_t g_147bd8817[];
extern uint8_t g_147bd8818[];
extern uint8_t g_147bd8819[];
extern uint8_t g_147bd881a[];
extern uint8_t g_147bd881b[];
extern uint8_t g_147bd881c[];
extern uint8_t g_147bd881d[];
extern uint8_t g_147bd881e[];
extern uint8_t g_147bd881f[];
extern uint64_t g_147bdb910;
extern uint64_t g_147bdb918;
extern uint16_t g_147bdb922;
extern uint64_t g_147bdb968;
extern uint64_t g_147bdbb90;
extern uint64_t g_1492dff88;
extern uint64_t g_1498f8038;
extern uint64_t g_1498f8090;
extern uint32_t g_1498f8098;
extern uint32_t g_1498f80a0;
extern uint32_t g_1498f80d0;
extern uint32_t g_1498f80d4;
extern uint64_t g_1498f80d8;
extern uint32_t g_1498f80e0;
extern uint32_t g_1498f80f0;
extern uint64_t g_1498f80f8;
extern uint32_t g_1498f8100;
extern uint32_t g_1498f8110;
extern uint64_t g_1498f8118;
extern uint32_t g_1498f8120;
extern uint32_t g_1498f8140;
extern uint32_t g_1498f8234;
extern uint64_t g_1498f8238;
extern uint32_t g_1498f8240;
extern uint32_t g_1498f8244;
extern uint64_t g_1498f8248;
extern uint32_t g_1498f8254;
extern uint64_t g_1498f8258;
extern uint32_t g_1498f8260;
extern uint32_t g_1498f8264;
extern uint64_t g_1498f8268;
extern uint32_t g_149e24ccc;
extern uint64_t g_149e24cd0;
extern uint8_t g_149e25748[];
extern uint64_t g_149e25768;
extern v128_t g_149e25770;
extern uint64_t g_14a922cd0;
extern uint32_t g_14a922cd8;
extern uint32_t g_14a922cdc;
extern uint64_t g_14a922ce0;
extern uint32_t g_14a922cfc;
extern uint64_t g_14a922d00;
extern uint8_t g_14a922d18[];
extern uint32_t g_14a922d58;
extern uint32_t g_14a922d5c;
extern uint64_t g_14a922d60;
extern uint8_t g_14a922d74[];
extern uint8_t g_14a922d80[];
extern uint64_t g_14a922d88;
extern uint32_t g_14a922dd4;
extern uint8_t g_14a922de0[];
extern uint8_t g_14a922df0[];
extern uint64_t g_14a922df8;
extern uint64_t g_14a922e00;
extern uint8_t g_14a922e08[];
extern uint32_t g_14a922e0c;
extern uint8_t g_14a922e10[];
extern uint64_t g_14a922e18;
extern uint64_t g_14a922e50;
extern uint32_t g_14a922ed4;
extern uint64_t g_14a922ed8;
extern uint32_t g_14a922ee4;
extern uint64_t g_14a922ef8;
extern uint32_t g_14a922f00;
extern uint64_t g_14a922f08;
extern uint64_t g_14a9e8ad8;

void sub_142abf290(void);
void sub_142abf2a0(void);
void sub_142abf350(void);
void sub_142abf410(void);
void sub_142abf550(void);
void sub_142abf590(void);
void sub_142abf5a0(void);
uint64_t sub_142abf5c0(uint64_t a1, struct s_142abf5c0_1 *a2);
void sub_142abf6d0(void);
void sub_142abf6f0(void);
uint64_t sub_142abf710(uint64_t a1, struct s_142abf710_1 *a2);
void sub_142abf800(void);
void sub_142abf820(void);
void sub_142abf830(void);
void sub_142abfa80(void);
void sub_142abfaf0(void);
void sub_142abfb60(void);
void sub_142abfbd0(void);
uint64_t sub_142abfd00(void);
void sub_142abfe70(void);
void sub_142abfe80(void);
void sub_142abff30(void);
void sub_142abff90(void);
void sub_142abffa0(void);
void sub_142ac0070(void);
void sub_142ac00b0(void);
void sub_142ac0250(void);
void sub_142ac0860(void);
void sub_142ac09a0(void);
void sub_142ac0ae0(void);
void sub_142ac0c20(void);
void sub_142ac0c60(void);
void sub_142ac0ca0(void);
void sub_142ac0de0(void);
void sub_142ac1240(void);
void sub_142ac1280(void);
void sub_142ac13c0(void);
void sub_142ac13d0(void);
void sub_142ac1490(void);
void sub_142ac1550(void);
void sub_142ac1cb0(void);
void sub_142ac1d20(void);
void sub_142ac1d30(void);
void sub_142ac1ec0(void);
void sub_142ac1ef0(void);
void sub_142ac25b0(void);
void sub_142ac25f0(void);

#ifdef __cplusplus
}
#endif
