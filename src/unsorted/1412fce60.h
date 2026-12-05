#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fce60_34 s_1406bc0f0_0
#define s_1412fce60_37 s_1406bc0f0_0
#define s_1412fd2a0_1 s_140dcd300_0
#define s_1412fd820_0 s_140dcd300_0
#define s_1412fce60_32 s_1400277e0_0
#define s_1412fce60_33 s_14000bb80_33
#define s_1412fce60_36 s_140050480_35
#define s_1412fd130_32 s_140002320_36
#define s_1412fd130_33 s_1400019e0_34
#define s_1412fd130_34 s_14000b5b0_33
#define s_1412fd2a0_0 s_14003aff0_32
#define s_1412fd2a0_32 s_140001550_32
#define s_1412fd2a0_33 s_140003a10_33
#define s_1412fd2a0_34 s_14013b5a0_40
#define s_1412fd2a0_35 s_140050480_35
#define s_1412fd2a0_36 s_140050480_35
#define s_1412fd2a0_37 s_140050480_35
#define s_1412fd2a0_38 s_140001550_33
#define s_1412fd2a0_39 s_140003a10_33
#define s_1412fd2a0_40 s_140003a10_33
#define s_1412fd750_32 s_140001550_32
#define s_1412fd750_33 s_140003a10_33
#define s_1412fd820_1 s_140168fc0_33
#define s_1412fd820_32 s_140168fc0_38
#define s_1412fd820_33 s_140050480_35
#define s_1412fda90_32 s_140050480_35
#define s_1412fda90_33 s_140050480_35
#define s_1412fda90_34 s_140050480_35
#define s_1412fda90_35 s_140050480_35
#define s_1412fda90_36 s_140050480_35
#define s_1412fda90_37 s_140050480_35
#define s_1412fda90_38 s_140050480_35
#define s_1412fda90_39 s_140050480_35
#define s_1412fda90_40 s_140050480_35
#define s_1412fddf0_32 s_140001550_32
#define s_1412fddf0_33 s_140003a10_33
#define s_1412fddf0_34 s_14000bb80_33
#define s_1412fddf0_35 s_140014c20_0
#define s_1412fddf0_36 s_140003a10_33
#define s_1412fddf0_37 s_140003a10_33
#define s_1412fddf0_38 s_140003a10_33

#define FD_SLOTS_class_146625d90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625d90_vtbl { FD_SLOTS_class_146625d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625d90_vtbl) == 48, "");
#define FD_FIELDS_class_146625d90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[16]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[8]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[8]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            uint32_t f0x8c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1]; \
            uint8_t f0x9_8; \
        }; \
    };
struct class_146625d90 { union { struct class_146625d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625d90 
#ifdef __cplusplus
struct class_146625d90 * ctor(void *a2, struct s_141043640_1 *a3); struct class_146625d90 * ctor_2(); struct class_146625d90 * deleting_dtor(uint32_t a2); void dtor(); void sub_1416a5700();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625d90) == 144, "");
struct s_1412fce60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fce60_35) == 16, "");
struct s_1412fddf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[84];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[2];
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[76];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fddf0_0) == 257, "");
#define s_1412fd130_0 class_146625d90
#define s_1412fce60_38 class_146628a10
#define s_1412fce60_39 class_146628a10
#define s_1412fdd30_32 class_146628a10

#define s_1412fd130_0 class_146625d90
struct class_146625d90;
struct s_14003aff0_32;
struct s_140dcd300_0;
struct s_140dcd300_0;
struct s_140168fc0_33;
struct s_1412fddf0_0;

extern const uint8_t g_14652c800[];
extern uint32_t g_149275a2c;
extern uint8_t g_149275a30[];
extern uint64_t g_149275b30;
extern v256_t g_149276080;
extern v256_t g_149276099;
extern v128_t g_1492760bc;
extern v128_t g_1492760c8;
extern uint32_t g_1492760dc;
extern uint64_t g_1492760e0;
extern uint32_t g_1492762a0;
extern uint64_t g_14ab77334;

void sub_1412fce60(void);
void *sub_1412fd130(struct s_1412fd130_0 *a1, uint32_t a2);
void sub_1412fd2a0(struct s_1412fd2a0_0 *a1, struct s_1412fd2a0_1 *a2);
void *sub_1412fd750(void *a1, uint32_t a2);
void sub_1412fd820(struct s_1412fd820_0 *a1, struct s_1412fd820_1 *a2);
void sub_1412fda90(void *a1, void *a2, uint64_t a3);
uint64_t sub_1412fdd30(uint32_t a1);
struct s_1412fddf0_0 *sub_1412fddf0(struct s_1412fddf0_0 *a1, uint64_t a2);
void sub_1412fdf70(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
