#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144561450_0 s_140128470_33
#define s_144561450_2 s_140014c20_0
#define s_144561b20_3 s_144561450_2
#define s_1445615f0_1 s_140303700_1
#define s_1445615f0_32 s_1400560b0_39
#define s_1445615f0_34 s_1401811e0_34
#define s_144561a90_33 s_1400560b0_39
#define s_144561c30_32 s_1402b8c50_32
#define s_144561d30_0 s_140045f20_0
#define s_144561e80_1 s_1400bf940_16
#define s_144561e80_2 s_1407cd3d0_32
#define s_144562000_1 s_140181530_1
#define s_144562020_32 s_1400f62e0_34
#define s_1445620e0_1 s_140725550_2
#define s_144562320_0 s_140036d30_32
#define s_144562320_32 s_140001550_32
#define s_144562320_33 s_140001550_33
#define s_1445628f0_1 s_144562780_32
#define s_144562ae0_2 s_144562780_32
#define s_1445628a0_0 s_140045f20_0
#define s_1445628a0_32 s_140007210_32
#define s_1445628f0_32 s_140003340_34
#define s_144562970_0 s_140014c60_34
#define s_144562990_0 s_1400065c0_32

#define FD_SLOTS_class_1465109e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall;
struct class_1465109e0_vtbl { FD_SLOTS_class_1465109e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465109e0_vtbl) == 56, "");
#define FD_SLOTS_class_146630ea0 FD_SLOTS_class_1465109e0
struct class_146630ea0_vtbl { FD_SLOTS_class_146630ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146630ea0_vtbl) == 56, "");
#define FD_FIELDS_class_1465109e0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1465109e0 { union { struct class_1465109e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465109e0 
#ifdef __cplusplus
struct class_1465109e0 * ctor(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465109e0) == 32, "");
#define FD_FIELDS_class_146630ea0 FD_FIELDS_class_1465109e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[8]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[26]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[62]; \
            uint16_t f0x7a_16; \
        }; \
    };
struct class_146630ea0 { union { struct class_146630ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146630ea0 
#ifdef __cplusplus
int32_t vf4(struct s_140181130_1 *a2); int32_t vf6(); int8_t vf3(void *a2, struct s_144562780_32 *a3); struct class_146630ea0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); struct class_146630ea0 * deleting_dtor(uint32_t a2); void * vf5(struct s_140181530_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146630ea0) == 168, "");
struct s_1445615f0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445615f0_2) == 32, "");
struct s_1445615f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint8_t f0xba_8;
    uint8_t _pad_0xbb[5];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445615f0_33) == 208, "");
struct s_1445615f0_35 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445615f0_35) == 204, "");
struct s_144562780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144562780_32) == 16, "");
struct s_1445629a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445629a0_0) == 88, "");
#define s_144561450_1 class_146634390
#define s_1445615f0_0 class_146634390
#define s_144561a90_0 class_146634390
#define s_144561a90_32 class_146634390
#define s_1445620e0_0 class_14674ac10

struct class_1465109e0;
struct class_146630e60;
struct class_146630ea0;
struct s_140181130_1;
struct s_1401851d0_0;
#define s_141a43260_0 class_146634390
struct class_146634390;
struct s_140128470_33;
#define s_144561450_1 class_146634390
struct class_146634390;
struct s_140014c20_0;
#define s_1445615f0_0 class_146634390
struct class_146634390;
struct s_140303700_1;
struct s_1445615f0_2;
#define s_144561a90_0 class_146634390
struct class_146634390;
struct s_140014c20_0;
struct s_140045f20_0;
struct s_1400bf940_16;
struct s_1407cd3d0_32;
struct s_140181530_1;
#define s_1445620e0_0 class_14674ac10
struct class_14674ac10;
struct s_140725550_2;
struct s_140036d30_32;
struct s_140045f20_0;
struct s_144562780_32;
struct s_140014c60_34;
struct s_1400065c0_32;
struct s_1445629a0_0;
struct s_144562780_32;

extern const uint8_t g_146630e60[];
extern const uint8_t g_146630ea0[];
extern uint64_t g_149e30160;
extern uint64_t g_149e30170;
extern uint64_t g_149e30180;
extern uint64_t g_149e30190;
extern uint64_t g_149e301a0;

struct class_146630e60 *sub_144561450(struct s_144561450_0 *a1, struct s_144561450_1 *a2, struct s_144561450_2 *a3, uint64_t a4);
int32_t sub_1445615f0(struct s_1445615f0_0 *a1, struct s_1445615f0_1 *a2, struct s_1445615f0_2 *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_144561a90(struct s_144561a90_0 *a1, void *a2);
struct s_144561d30_0 *sub_144561d30(struct s_144561d30_0 *a1, uint32_t a2, int32_t a3, uint8_t a4);
void sub_144562020(void *a1, void *a2, uint64_t a3);
void *sub_1445620d0(void *a1, uint64_t a2);
void sub_1445620e0(struct s_1445620e0_0 *a1, struct s_1445620e0_1 *a2);
void sub_144562320(struct s_144562320_0 *a1, void *a2, void *a3);
struct class_146630ea0 *sub_144562600(void *a1, struct s_141a43260_0 *a2, uint64_t a3, uint64_t a4);
struct s_1445628a0_0 *sub_1445628a0(struct s_1445628a0_0 *a1, uint32_t a2, uint64_t a3);
void sub_1445628f0(void *a1, struct s_1445628f0_1 *a2);
int32_t sub_144562970(struct s_144562970_0 *a1);
uint64_t sub_144562990(struct s_144562990_0 *a1, uint64_t a2);
void sub_1445629a0(struct s_1445629a0_0 *a1, struct s_1401851d0_0 *a2);

#ifdef __cplusplus
}
#endif
