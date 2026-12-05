#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423702f0_0 s_1401f48c0_0
#define s_14236ed60_0 s_1401f48c0_35
#define s_1423702f0_32 s_1401f48c0_37
#define s_1423702f0_33 s_1401f48c0_39
#define s_14236fd20_0 s_140aec2a0_0
#define s_14236d6e0_32 s_1400095e0_32
#define s_14236d6e0_33 s_140061300_0
#define s_14236d7b0_32 s_1400095e0_32
#define s_14236d7b0_33 s_140061300_0
#define s_14236db70_32 s_1400095e0_32
#define s_14236db70_33 s_14041bc50_35
#define s_14236db70_34 s_1400095e0_32
#define s_14236db70_35 s_140061300_0
#define s_14236dd60_32 s_140001550_32
#define s_14236dd60_33 s_14036b6e0_35
#define s_14236dd60_34 s_140054df0_33
#define s_14236e090_32 s_140001550_32
#define s_14236e090_33 s_140054df0_33
#define s_14236e090_34 s_14007cb10_32
#define s_14236eec0_32 s_140001550_32
#define s_14236eec0_33 s_140003a10_33
#define s_14236eec0_34 s_1409df9d0_34
#define s_14236eec0_35 s_140003a10_33
#define s_14236eec0_36 s_140003a10_33
#define s_14236eec0_37 s_140003a10_33
#define s_14236eec0_38 s_140003a10_33
#define s_14236f540_32 s_1400095e0_32
#define s_14236f540_33 s_140061300_0
#define s_14236f620_34 s_1400682f0_33
#define s_14236fb30_32 s_141d269b0_37
#define s_14236fd20_2 s_14006be10_32
#define s_14236fd20_32 s_140001550_32
#define s_14236fd20_33 s_140003a10_33
#define s_14236fd20_34 s_140004390_34
#define s_1423700b0_32 s_1401f48c0_37
#define s_1423700b0_33 s_1401f48c0_37
#define s_1423700b0_34 s_1401f48c0_37
#define s_1423702f0_34 s_1401f48c0_37

struct s_14236d7b0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[120];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236d7b0_34) == 150, "");
struct s_14236d7b0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236d7b0_35) == 264, "");
struct s_14236d7b0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[208];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236d7b0_36) == 264, "");
struct s_14236dd60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[176];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[88];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[176];
            uint8_t f0x1e0_8;
            uint8_t f0x1e1_8;
            uint8_t _pad_0x1e2[38];
            uint64_t f0x208_64;
            uint64_t f0x210_64;
            uint8_t _pad_0x218[16];
            uint64_t f0x228_64;
            uint8_t _pad_0x230[32640];
            uint32_t f0x81b0_32;
            uint32_t f0x81b4_32;
            uint32_t f0x81b8_32;
            uint32_t f0x81bc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236dd60_0) == 33216, "");
struct s_14236e090_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[220];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[64];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint8_t _pad_0x188[48];
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[96];
            uint64_t f0x240_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[8];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236e090_0) == 584, "");
struct s_14236ee70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236ee70_0) == 31, "");
struct s_14236f3a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236f3a0_0) == 36, "");
struct s_14236f3f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236f3f0_0) == 72, "");
struct s_14236f620_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236f620_32) == 60, "");
struct s_14236f620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236f620_33) == 18, "");
struct s_14236ffd0_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236ffd0_32) == 264, "");
struct s_1423702f0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423702f0_35) == 16, "");

struct s_14236dd60_0;
struct s_14236e090_0;
struct s_1401f48c0_35;
struct s_14236ee70_0;
struct s_14236f3a0_0;
struct s_14236f3f0_0;
struct s_140aec2a0_0;
struct s_14006be10_32;
struct s_1401f48c0_0;

extern const uint8_t g_1461c01c0[];
extern uint8_t g_14751f5e0[];
extern uint64_t g_14751f5e8;
extern uint32_t g_14ab45e88;
extern uint32_t g_14ab45f0c;
extern uint32_t g_14ab45f10;
extern uint32_t g_14ab45f18;
extern uint32_t g_14ab45f1c;
extern uint32_t g_14ab45f20;
extern uint8_t g_14ab46024[];
extern uint32_t g_14ab46148;
extern uint32_t g_14ab4615c;
extern v128_t g_14ab46270;

void sub_14236d6e0(void);
void sub_14236d7b0(void);
void sub_14236db70(void);
uint64_t sub_14236dd60(struct s_14236dd60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_14236e090(struct s_14236e090_0 *a1);
void sub_14236ed60(struct s_14236ed60_0 *a1);
void sub_14236ee70(struct s_14236ee70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14236eec0(void *a1);
uint64_t sub_14236f3a0(struct s_14236f3a0_0 *a1);
void sub_14236f3f0(struct s_14236f3f0_0 *a1);
void sub_14236f540(void);
void sub_14236f620(void);
void sub_14236fb30(uint32_t a1);
uint64_t sub_14236fc00(uint32_t a1, uint32_t a2);
uint64_t sub_14236fc90(uint32_t a1, uint32_t a2);
void sub_14236fd20(struct s_14236fd20_0 *a1, uint32_t a2, struct s_14236fd20_2 *a3, uint32_t a4, uint32_t a5);
uint64_t sub_14236fef0(uint32_t a1);
uint64_t sub_14236ff20(uint32_t a1);
void sub_14236ff50(uint32_t a1);
void sub_14236ffd0(uint32_t a1);
void sub_1423700b0(uint32_t a1);
void sub_1423702f0(struct s_1423702f0_0 *a1);
void sub_1423707c0(uint32_t a1);
void sub_1423707d0(uint32_t a1, uint32_t a2);
void sub_142370890(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
