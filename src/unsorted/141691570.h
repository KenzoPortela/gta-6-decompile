#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14006b940.h"
#define s_141691680_32 s_140001440_32
#define s_141691680_33 s_1401e0b30_0
#define s_141692f50_0 s_1416918b0_0
#define s_141691aa0_33 s_140001440_32
#define s_141691c40_34 s_1401279b0_32
#define s_141691df0_33 s_140001440_32
#define s_141691df0_34 s_1400e7bc0_33
#define s_141692080_33 s_1401279b0_32
#define s_141692680_32 s_140001440_32
#define s_141692680_33 s_1401279b0_32
#define s_141692680_34 s_1401279b0_32
#define s_1416929f0_33 s_140001440_32
#define s_141692f50_32 s_140001440_32
#define s_141692f50_33 s_140003c30_33
#define s_141692f50_34 s_140001440_32
#define s_1416934f0_32 s_140001440_32
#define s_1416934f0_36 s_1400044d0_32
#define s_141693de0_33 s_140001440_32
#define s_141693de0_35 s_1416934f0_34
#define s_1416947f0_32 s_140005a50_0
#define s_1416947f0_33 s_1401279b0_32
#define s_1416949d0_32 s_140001440_32
#define s_1416949d0_33 s_1402fe490_32
#define s_141694a60_32 s_1400095e0_35
#define s_141694a60_33 s_140026960_0
#define s_141694a60_34 s_140001440_32
#define s_141694a60_35 s_14005c700_43

#define FD_SLOTS_class_14662f2f0 FD_SLOTS_class_1461d2110
struct class_14662f2f0_vtbl { FD_SLOTS_class_14662f2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662f2f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662f2f0 FD_FIELDS_class_1461d2110 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint16_t f0x414_16; \
            uint8_t f0x416_8; \
            uint8_t _pad_0x417[1]; \
            uint32_t f0x418_32; \
            uint16_t f0x41c_16; \
            uint8_t f0x41e_8; \
            uint8_t _pad_0x41f[1]; \
            uint32_t f0x420_32; \
            uint16_t f0x424_16; \
            uint8_t f0x426_8; \
            uint8_t _pad_0x427[1]; \
            uint32_t f0x428_32; \
            uint16_t f0x42c_16; \
            uint8_t f0x42e_8; \
            uint8_t _pad_0x42f[1]; \
            uint32_t f0x430_32; \
            uint16_t f0x434_16; \
            uint8_t f0x436_8; \
            uint8_t _pad_0x437[5]; \
            uint32_t f0x43c_32; \
            uint16_t f0x440_16; \
            uint8_t f0x442_8; \
            uint8_t _pad_0x443[21]; \
            union { uint32_t f0x458_32; float f0x458_f32; }; \
            uint8_t _pad_0x45c[12]; \
            union { uint32_t f0x468_32; float f0x468_f32; }; \
            uint8_t _pad_0x46c[4]; \
            uint32_t f0x470_32; \
            uint32_t f0x474_32; \
            uint8_t _pad_0x478[4]; \
            uint32_t f0x47c_32; \
            union { uint32_t f0x480_32; float f0x480_f32; }; \
            union { uint32_t f0x484_32; float f0x484_f32; }; \
            uint32_t f0x488_32; \
            union { uint32_t f0x48c_32; float f0x48c_f32; }; \
            union { uint32_t f0x490_32; float f0x490_f32; }; \
            union { uint32_t f0x494_32; float f0x494_f32; }; \
            union { uint32_t f0x498_32; float f0x498_f32; }; \
            union { uint32_t f0x49c_32; float f0x49c_f32; }; \
            union { uint32_t f0x4a0_32; float f0x4a0_f32; }; \
            union { uint32_t f0x4a4_32; float f0x4a4_f32; }; \
            uint8_t _pad_0x4a8[4]; \
            union { uint32_t f0x4ac_32; float f0x4ac_f32; }; \
            uint8_t _pad_0x4b0[12]; \
            union { uint32_t f0x4bc_32; float f0x4bc_f32; }; \
            uint8_t _pad_0x4c0[8]; \
            uint8_t f0x4c8_8; \
            uint8_t f0x4c9_8; \
            uint8_t _pad_0x4ca[2]; \
            union { uint32_t f0x4cc_32; float f0x4cc_f32; }; \
            union { uint32_t f0x4d0_32; float f0x4d0_f32; }; \
            union { uint32_t f0x4d4_32; float f0x4d4_f32; }; \
            union { uint32_t f0x4d8_32; float f0x4d8_f32; }; \
            union { uint32_t f0x4dc_32; float f0x4dc_f32; }; \
            uint32_t f0x4e0_32; \
            uint16_t f0x4e4_16; \
            uint8_t f0x4e6_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[144]; \
            uint64_t f0x4a0_64; \
            uint8_t _pad1_0x4a8[32]; \
            uint16_t f0x4c8_16; \
        }; \
    };
struct class_14662f2f0 { union { struct class_14662f2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662f2f0 
#ifdef __cplusplus
struct class_14662f2f0 * ctor(uint64_t a2); struct class_14662f2f0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf1(); void vf2(); void vf29(); void vf31(); void vf34(uint64_t a2, struct s_1404a7dc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662f2f0) == 1255, "");
struct s_1416918b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[88];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t _pad_0xd2[34];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[436];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[528];
    uint8_t f0x4c8_8;
    uint8_t f0x4c9_8;
    uint8_t _pad_0x4ca[2];
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
    union { uint32_t f0x4d8_32; float f0x4d8_f32; };
    union { uint32_t f0x4dc_32; float f0x4dc_f32; };
    uint8_t _pad_0x4e0[348];
    uint32_t f0x63c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416918b0_0) == 1600, "");
struct s_141691c40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691c40_32) == 24, "");
struct s_141691c40_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691c40_33) == 28, "");
struct s_141691df0_35 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[40];
    uint8_t f0x1190_8;
    uint8_t _pad_0x1191[15];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141691df0_35) == 4516, "");
struct s_141692f50_35 {
    uint8_t _pad_0x0[932];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[156];
    uint32_t f0x444_32;
    uint8_t _pad_0x448[80];
    uint8_t f0x498_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141692f50_35) == 1177, "");
struct s_1416934f0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416934f0_33) == 120, "");
struct s_1416934f0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[207];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416934f0_34) == 218, "");
struct s_1416934f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416934f0_35) == 16, "");
struct s_141693de0_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693de0_34) == 120, "");
#define s_141691aa0_32 class_1465fb480
#define s_141691c40_35 class_1465fb480
#define s_141691df0_32 class_1465fb480
#define s_141692080_32 class_1465fb480
#define s_1416929f0_32 class_1465fb480
#define s_141693de0_32 class_1465fb480
#define s_141691680_0 class_14662f2f0
#define s_141691770_0 class_14662f2f0
#define s_141691aa0_0 class_14662f2f0
#define s_141691c40_0 class_14662f2f0
#define s_141691df0_0 class_14662f2f0
#define s_141692080_0 class_14662f2f0
#define s_1416923a0_0 class_14662f2f0
#define s_141692680_0 class_14662f2f0
#define s_1416929f0_0 class_14662f2f0
#define s_1416934f0_0 class_14662f2f0
#define s_141693ae0_0 class_14662f2f0
#define s_141693de0_0 class_14662f2f0
#define s_1416949d0_0 class_14662f2f0
#define s_141694a60_0 class_14662f2f0

struct class_14662f2f0;

extern uint8_t g_149e2fa28[];
extern uint8_t g_149e2fa78[];
extern uint8_t g_149e2fa84;
extern uint8_t g_149e2fa88[];
extern uint8_t g_149e2fa94;
extern uint8_t g_149e2fad8[];
extern uint8_t g_149e2fae4;
extern uint8_t g_149e2fae8[];
extern uint8_t g_149e2faf4;
extern uint8_t g_149e2faf8[];
extern uint8_t g_149e2fb04;
extern uint8_t g_149e2fb18[];
extern uint8_t g_149e2fb24;
extern uint32_t g_14a9f3c54;

void sub_141691680(struct class_14662f2f0 *a1);
void sub_141691770(struct class_14662f2f0 *a1);
void sub_1416918b0(struct class_14662f2f0 *a1);
void sub_141691aa0(struct class_14662f2f0 *a1);
void sub_141691c40(struct class_14662f2f0 *a1);
void sub_141691df0(struct class_14662f2f0 *a1);
void sub_141692080(struct class_14662f2f0 *a1);
void sub_1416923a0(struct class_14662f2f0 *a1);
void sub_141692680(struct class_14662f2f0 *a1);
void sub_1416929f0(struct class_14662f2f0 *a1);
float sub_141692f50(struct class_14662f2f0 *a1);
void *sub_1416934b0(uint32_t a1);
void sub_1416934f0(struct class_14662f2f0 *a1);
void sub_141693ae0(struct class_14662f2f0 *a1);
void sub_141693de0(struct class_14662f2f0 *a1);
void sub_1416947f0(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5);
void sub_1416949d0(struct class_14662f2f0 *a1);
void sub_141694a60(struct class_14662f2f0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
