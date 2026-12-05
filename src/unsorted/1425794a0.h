#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14257b530_33 s_1423cba60_33
#define s_142579510_0 s_140eac580_39
#define s_14257d810_3 s_142579660_1
#define s_1425796b0_0 s_1406d8c00_0
#define s_1425796b0_1 s_14001b8c0_0
#define s_1425796b0_2 s_14001b8c0_0
#define s_1425796b0_3 s_1401994f0_36
#define s_1425797e0_0 s_142579720_0
#define s_1425798c0_0 s_1401994f0_36
#define s_1425798c0_1 s_1401994f0_36
#define s_142579b40_0 s_1425799f0_0
#define s_1425799f0_1 s_14005d3e0_1
#define s_142579b40_1 s_14001b8c0_0
#define s_14257a120_0 s_142579ed0_0
#define s_14257a120_32 s_140001830_35
#define s_14257a120_33 s_140001830_35
#define s_14257a3f0_0 s_1425799f0_0
#define s_14257a510_0 s_14257a3f0_0
#define s_14257a510_32 s_140001830_35
#define s_14257a510_33 s_140001830_35
#define s_14257a7f0_0 s_1425799f0_0
#define s_14257a900_0 s_14257a7f0_0
#define s_14257a900_33 s_1401994f0_36
#define s_14257ab90_0 s_14001b8c0_0
#define s_14257ab90_1 s_14001b8c0_0
#define s_14257ab90_2 s_14001b8c0_0
#define s_14257ab90_3 s_14001b8c0_0
#define s_14257b0c0_2 s_14001b8c0_0
#define s_14257b2a0_1 s_14257b0c0_2
#define s_14257b0c0_3 s_14001b8c0_0
#define s_14257b2a0_2 s_14257b0c0_3
#define s_14257b0c0_32 s_140001550_32
#define s_14257b0c0_33 s_140001550_33
#define s_14257b2a0_0 s_14001b8c0_0
#define s_14257b460_2 s_140007210_32
#define s_14257b530_32 s_140060340_1
#define s_14257b8d0_32 s_140060340_1
#define s_14257c150_32 s_140001550_33
#define s_14257c150_33 s_140001550_33
#define s_14257d2d0_1 s_1401004e0_33
#define s_14257d430_1 s_14019fcc0_41
#define s_14257d810_1 s_140060340_1

#define FD_SLOTS_class_1461fd5e0 \
    fn_t vf0;
struct class_1461fd5e0_vtbl { FD_SLOTS_class_1461fd5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd5e0_vtbl) == 8, "");
#define FD_FIELDS_class_1461fd5e0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[48]; \
    union { uint32_t f0x60_32; float f0x60_f32; };
struct class_1461fd5e0 { union { struct class_1461fd5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fd5e0 
#ifdef __cplusplus
int8_t sub_14257e200(void *a2, void *a3, struct s_1425799f0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7); int8_t sub_14257e290(void *a2, void *a3); struct class_1461fd5e0 * ctor(uint32_t a2); uint128_t sub_14257e2d0(); void sub_14257e420(uint32_t a2, uint32_t a3, uint32_t a4); void vf0(struct s_14257e2f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fd5e0) == 100, "");
struct s_142579510_2 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579510_2) == 24, "");
struct s_142579660_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579660_1) == 24, "");
struct s_142579720_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579720_0) == 24, "");
struct s_142579930_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579930_0) == 20, "");
struct s_1425799f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425799f0_0) == 52, "");
struct s_1425799f0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425799f0_3) == 44, "");
struct s_142579b40_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579b40_32) == 24, "");
struct s_142579b40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579b40_33) == 44, "");
struct s_142579ed0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142579ed0_0) == 40, "");
struct s_14257a900_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257a900_32) == 24, "");
struct s_14257b530_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257b530_2) == 16, "");
struct s_14257c150_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257c150_0) == 240, "");
struct s_14257e200_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e200_0) == 44, "");
#define s_14257cf90_0 class_1461fd4e0
#define s_14257d2d0_0 class_1461fd4e0
#define s_14257e290_0 class_1461fd5e0
#define s_14257e2d0_0 class_1461fd5e0

struct class_1461fd4e0;
struct class_1461fd5e0;
struct s_140eac580_39;
struct s_142579510_2;
struct s_142579660_1;
struct s_1406d8c00_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_1401994f0_36;
struct s_142579720_0;
struct s_142579720_0;
struct s_1401994f0_36;
struct s_1401994f0_36;
struct s_142579930_0;
struct s_1425799f0_0;
struct s_14005d3e0_1;
struct s_1425799f0_3;
struct s_1425799f0_0;
struct s_14001b8c0_0;
struct s_142579ed0_0;
struct s_142579ed0_0;
struct s_1425799f0_0;
struct s_1425799f0_0;
struct s_1425799f0_0;
struct s_1425799f0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140007210_32;
struct s_14257b530_2;
struct s_1401004e0_33;
struct s_14019fcc0_41;
struct s_140060340_1;
struct s_142579660_1;

extern const uint8_t g_1461fd420[];
extern const uint8_t g_1461fd4e0[];
extern const uint8_t g_1461fd5e0[];
extern const uint8_t g_14674f118[];
extern uint8_t g_147649b10[];
extern v128_t g_147649b20;
extern v128_t g_147649b30;
extern v128_t g_147649b40;
extern v128_t g_147649b50;
extern v128_t g_147649b60;
extern uint32_t g_147649b70;

uint64_t sub_1425794a0(uint32_t a1, float a2, float a3, float a4);
uint64_t sub_1425794d0(uint32_t a1, float a2, float a3, float a4);
float sub_142579510(struct s_142579510_0 *a1, uint64_t a2, struct s_142579510_2 *a3, void *a4);
uint128_t sub_142579660(void *a1, struct s_142579660_1 *a2, void *a3, void *a4);
float sub_1425796b0(struct s_1425796b0_0 *a1, struct s_1425796b0_1 *a2, struct s_1425796b0_2 *a3, struct s_1425796b0_3 *a4);
__regs_t sub_142579720(struct s_142579720_0 *a1, uint32_t a2);
void sub_1425797e0(struct s_1425797e0_0 *a1, uint32_t a2);
int8_t sub_1425798c0(struct s_1425798c0_0 *a1, struct s_1425798c0_1 *a2, uint64_t a3);
int8_t sub_142579930(struct s_142579930_0 *a1, uint32_t a2);
uint64_t sub_142579980(uint128_t a1, uint128_t a2);
int32_t sub_1425799c0(struct s_1425799f0_0 *a1, void *a2, uint32_t a3, struct s_1425799f0_3 *a4);
int32_t sub_1425799f0(struct s_1425799f0_0 *a1, struct s_1425799f0_1 *a2, uint32_t a3, struct s_1425799f0_3 *a4);
int8_t sub_142579b40(struct s_142579b40_0 *a1, struct s_142579b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7);
int32_t sub_142579ed0(struct s_142579ed0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int32_t sub_14257a100(uint32_t a1, int32_t a2);
void sub_14257a120(struct s_14257a120_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
int8_t sub_14257a3d0(uint32_t a1, int32_t a2);
int8_t sub_14257a3f0(struct s_14257a3f0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
void sub_14257a510(struct s_14257a510_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
void sub_14257a7f0(struct s_14257a7f0_0 *a1, uint64_t a2, struct class_1461fd5e0 *a3);
void sub_14257a900(struct s_14257a900_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint128_t sub_14257ab70(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_14257ab90(struct s_14257ab90_0 *a1, struct s_14257ab90_1 *a2, struct s_14257ab90_2 *a3, struct s_14257ab90_3 *a4, uint32_t a5, uint64_t a6);
int32_t sub_14257aed0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6);
int8_t sub_14257b0c0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6);
int8_t sub_14257b2a0(struct s_14257b2a0_0 *a1, struct s_14257b2a0_1 *a2, struct s_14257b2a0_2 *a3, uint32_t a4);
void sub_14257c150(struct class_1461fd4e0 *a1);
void *sub_14257cf90(struct class_1461fd4e0 *a1, uint32_t a2);
uint64_t sub_14257d2b0(struct class_1461fd4e0 *a1, uint32_t a2, uint32_t a3);
void sub_14257d2d0(struct class_1461fd4e0 *a1, struct s_14257d2d0_1 *a2);
void *sub_14257d430(struct class_1461fd4e0 *a1, struct s_14257d430_1 *a2, void *a3);
int32_t sub_14257d810(struct class_1461fd4e0 *a1, struct s_14257d810_1 *a2, uint64_t a3, struct s_14257d810_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
int32_t sub_14257d9b0(struct class_1461fd4e0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);
void sub_14257e190(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
