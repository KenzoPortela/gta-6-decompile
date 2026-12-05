#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141757750_0 s_1401bd0b0_0
#define s_141757310_0 s_140a9a820_0
#define s_141757330_0 s_140da98c0_0
#define s_141756590_33 s_14001b020_1
#define s_141756590_34 s_141756530_33
#define s_1417566c0_0 s_14004cb50_0
#define s_141756710_33 s_14004cba0_33
#define s_141756710_34 s_14001b020_1
#define s_141756760_32 s_1400065c0_32
#define s_141756880_32 s_140001550_32
#define s_141756880_33 s_140003a10_33
#define s_141756880_34 s_140003fc0_33
#define s_141756880_35 s_140003a10_33
#define s_141756880_36 s_140003a10_33
#define s_141756880_37 s_140003a10_33
#define s_141756880_38 s_140003a10_33
#define s_141756880_39 s_140003a10_33
#define s_141756880_40 s_140003a10_33
#define s_141756880_41 s_140003a10_33
#define s_1417574e0_32 s_140001550_32
#define s_1417574e0_33 s_140003a10_33
#define s_1417574e0_34 s_140003fc0_33
#define s_1417576d0_0 s_1412c4d70_33

#define FD_SLOTS_class_146418a38 \
    fn_t vf0_deleting_dtor;
struct class_146418a38_vtbl { FD_SLOTS_class_146418a38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146418a38_vtbl) == 8, "");
#define FD_FIELDS_class_146418a38 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[12]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint8_t f0x48_8;
struct class_146418a38 { union { struct class_146418a38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146418a38 
#ifdef __cplusplus
struct class_146418a38 * ctor(); struct class_146418a38 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146418a38) == 73, "");
struct s_141756710_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756710_0) == 16, "");
struct s_141756710_32 {
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756710_32) == 1400, "");
struct s_141757270_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5632];
            union { uint32_t f0x1600_32; float f0x1600_f32; };
            union { uint32_t f0x1604_32; float f0x1604_f32; };
            uint8_t _pad_0x1608[40];
            uint8_t f0x1630_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5632];
            uint64_t f0x1600_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757270_0) == 5681, "");
struct s_141757290_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757290_0) == 74, "");
struct s_1417574e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[44];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[20];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[20];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[20];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[20];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint8_t f0x150_8;
    uint8_t f0x151_8;
    uint8_t f0x152_8;
    uint64_t f0x153_64;
    uint8_t _pad_0x15b[1];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417574e0_0) == 352, "");
struct s_1417576f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[3];
    uint8_t f0x5f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417576f0_0) == 96, "");
struct s_141757b50_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[19];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[19];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[19];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[19];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[16];
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[19];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[19];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[19];
    uint32_t f0x130_32;
    uint64_t f0x134_64;
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[16];
    uint32_t f0x164_32;
    uint8_t f0x168_8;
    uint8_t _pad_0x169[19];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t f0x188_8;
    uint8_t _pad_0x189[19];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[16];
    uint32_t f0x1b0_32;
    uint8_t f0x1b4_8;
    uint8_t _pad_0x1b5[19];
    uint32_t f0x1c8_32;
    uint64_t f0x1cc_64;
    uint8_t f0x1d4_8;
    uint8_t _pad_0x1d5[19];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[16];
    uint32_t f0x1fc_32;
    uint8_t f0x200_8;
    uint8_t _pad_0x201[19];
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t f0x220_8;
    uint8_t _pad_0x221[19];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[16];
    uint32_t f0x248_32;
    uint8_t f0x24c_8;
    uint8_t _pad_0x24d[19];
    uint32_t f0x260_32;
    uint64_t f0x264_64;
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[19];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[16];
    uint32_t f0x294_32;
    uint8_t f0x298_8;
    uint8_t _pad_0x299[19];
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[19];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[16];
    uint32_t f0x2e0_32;
    uint8_t f0x2e4_8;
    uint8_t _pad_0x2e5[19];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757b50_0) == 764, "");
#define s_1417566c0_2 class_1463786a0
#define s_141756590_32 class_146628a10

struct class_1463786a0;
struct class_146418a38;
struct s_14004cb50_0;
#define s_1417566c0_2 class_1463786a0
struct class_1463786a0;
struct s_141756710_0;
struct s_141757270_0;
struct s_141757290_0;
struct s_140a9a820_0;
struct s_140da98c0_0;
struct s_1417574e0_0;
struct s_1412c4d70_33;
struct s_1417576f0_0;
struct s_1401bd0b0_0;
struct s_141757b50_0;

extern const uint8_t g_1463786a0[];
extern const uint8_t g_1463786d0[];
extern const uint8_t g_14637bd40[];
extern const uint8_t g_146418a38[];
extern const uint8_t g_14651fa30[];
extern uint64_t g_14a9e7c10;

uint64_t sub_141756590(void *a1, uint64_t a2, uint32_t a3, struct class_1463786a0 *a4);
void sub_1417566c0(struct s_1417566c0_0 *a1, uint64_t a2, struct s_1417566c0_2 *a3);
void sub_141756710(struct s_141756710_0 *a1, uint64_t a2);
double sub_141757270(struct s_141757270_0 *a1);
struct s_141757290_0 *sub_141757290(struct s_141757290_0 *a1);
struct s_141757310_0 *sub_141757310(struct s_141757310_0 *a1);
struct s_141757330_0 *sub_141757330(struct s_141757330_0 *a1, struct class_1463786a0 *a2);
struct s_1417574e0_0 *sub_1417574e0(struct s_1417574e0_0 *a1);
uint128_t sub_1417576d0(struct s_1417576d0_0 *a1);
struct s_1417576f0_0 *sub_1417576f0(struct s_1417576f0_0 *a1);
struct s_141757750_0 *sub_141757750(struct s_141757750_0 *a1);
struct s_141757b50_0 *sub_141757b50(struct s_141757b50_0 *a1);

#ifdef __cplusplus
}
#endif
