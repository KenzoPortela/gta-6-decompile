#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd6c60_0 s_140014650_0
#define s_144dd6d80_0 s_140014c60_0
#define s_144dd6d80_32 s_140014c60_33
#define s_144dd6bc0_33 s_1400525e0_35
#define s_144dd6c60_32 s_1403c9340_34
#define s_144dd6a60_32 s_144dd54c0_33
#define s_144dd6500_0 s_144dd5ae0_32
#define s_144dd5cf0_32 s_140001550_32
#define s_144dd5cf0_34 s_140003a10_33
#define s_144dd5cf0_35 s_14169c630_33
#define s_144dd5cf0_36 s_141cb93a0_33
#define s_144dd5cf0_37 s_141cb93a0_33
#define s_144dd5cf0_38 s_140003a10_33
#define s_144dd5cf0_39 s_141cb93a0_33
#define s_144dd62a0_32 s_144dd62a0_0
#define s_144dd6480_0 s_144dd62a0_0
#define s_144dd6480_1 s_144dd62a0_0
#define s_144dd64b0_0 s_144dd62a0_0
#define s_144dd64b0_1 s_144dd62a0_0
#define s_144dd64b0_32 s_144dd62a0_0
#define s_144dd6500_32 s_144dd62a0_0
#define s_144dd6750_1 s_140014c20_0
#define s_144dd6750_33 s_140007340_32
#define s_144dd6910_0 s_140015390_0
#define s_144dd69a0_0 s_144dd6910_0
#define s_144dd69a0_32 s_140015430_32
#define s_144dd69a0_33 s_140001830_35
#define s_144dd6bc0_0 s_1408bad70_58
#define s_144dd6bc0_32 s_140014650_34
#define s_144dd6e40_32 s_140014650_34
#define s_144dd7090_0 s_141cb93a0_33

#define FD_SLOTS_class_146678e30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146678e30_vtbl { FD_SLOTS_class_146678e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678e30_vtbl) == 48, "");
#define FD_FIELDS_class_146678e30 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[15]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4];
struct class_146678e30 { union { struct class_146678e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678e30 
#ifdef __cplusplus
void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678e30) == 152, "");
struct s_144dd5cf0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5cf0_33) == 33, "");
struct s_144dd62a0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd62a0_0) == 48, "");
struct s_144dd6680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd6680_0) == 24, "");
struct s_144dd6750_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd6750_32) == 48, "");
struct s_144dd6a60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd6a60_33) == 24, "");
struct s_144dd6bc0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd6bc0_1) == 80, "");
struct s_144dd6e40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd6e40_0) == 44, "");
#define s_144dd6c60_1 class_14655f280
#define s_144dd6a60_0 class_146677cb0

struct class_146678e30;
struct s_144dd62a0_0;
struct s_144dd62a0_0;
struct s_144dd62a0_0;
struct s_144dd62a0_0;
struct s_144dd62a0_0;
struct s_144dd5ae0_32;
struct s_144dd6680_0;
struct s_140014c20_0;
struct s_140015390_0;
struct s_140015390_0;
#define s_144dd6a60_0 class_146677cb0
struct class_146677cb0;
struct s_1408bad70_58;
struct s_144dd6bc0_1;
struct s_140014650_0;
#define s_144dd6c60_1 class_14655f280
struct class_14655f280;
struct s_140014c60_0;
struct s_144dd6e40_0;
struct s_141cb93a0_33;

void *sub_144dd5cf0(uint64_t a1, uint64_t a2);
int8_t sub_144dd6290(uint64_t a1, uint64_t a2);
void *sub_144dd62a0(struct s_144dd62a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_144dd6450(uint64_t a1, uint64_t a2);
struct s_144dd6480_1 *sub_144dd6480(struct s_144dd6480_0 *a1, struct s_144dd6480_1 *a2, uint64_t a3);
void sub_144dd64b0(struct s_144dd64b0_0 *a1, struct s_144dd64b0_1 *a2);
void sub_144dd6500(struct s_144dd6500_0 *a1, void *a2);
void *sub_144dd6680(struct s_144dd6680_0 *a1, uint64_t a2);
void sub_144dd68b0(struct s_144dd6910_0 *a1, struct s_144dd6a60_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144dd68f0(struct s_144dd6910_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144dd6900(struct s_144dd6a60_0 *a1, struct s_144dd6bc0_1 *a2);
int8_t sub_144dd6910(struct s_144dd6910_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144dd69a0(struct s_144dd69a0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144dd6a60(struct s_144dd6a60_0 *a1, struct s_144dd6bc0_1 *a2);
void sub_144dd6bc0(struct s_144dd6bc0_0 *a1, struct s_144dd6bc0_1 *a2);
uint64_t sub_144dd6c60(struct s_144dd6c60_0 *a1, struct s_144dd6c60_1 *a2, uint64_t a3);
void sub_144dd6d80(struct s_144dd6d80_0 *a1);
void sub_144dd6e40(struct s_144dd6e40_0 *a1);
void *sub_144dd7090(struct s_144dd7090_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
