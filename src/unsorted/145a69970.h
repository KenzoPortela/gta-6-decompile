#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a69970_2 s_141d27200_1
#define s_145a6a4f0_32 s_1423d1e80_0
#define s_145a69970_0 s_145a09f90_0
#define s_145a69e90_0 s_145a09f90_0
#define s_145a69d80_0 s_140003fc0_0
#define s_145a6a4f0_0 s_145a69d80_0
#define s_145a69f90_0 s_14005d3e0_34
#define s_145a69f90_32 s_1400032a0_0
#define s_145a69f90_33 s_1400032a0_0
#define s_145a6a0d0_0 s_14002cc50_32
#define s_145a6a0d0_1 s_1401cbc20_1
#define s_145a6a220_0 s_141a4d0e0_0
#define s_145a6a220_1 s_1427f9520_34
#define s_145a6a370_0 s_140003fc0_0
#define s_145a6a7a0_0 s_145a6a370_0
#define s_145a6a410_2 s_1408983b0_33

#define FD_SLOTS_class_146627cb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146627cb0_vtbl { FD_SLOTS_class_146627cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627cb0_vtbl) == 24, "");
#define FD_FIELDS_class_146627cb0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[148]; \
    uint8_t f0xb0_8;
struct class_146627cb0 { union { struct class_146627cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627cb0 
#ifdef __cplusplus
struct class_146627cb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627cb0) == 177, "");
struct s_145a69970_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a69970_32) == 36, "");
struct s_145a69f00_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a69f00_0) == 424, "");
struct s_145a69f90_1 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[260];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a69f90_1) == 560, "");
struct s_145a6a110_0 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[16];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6a110_0) == 608, "");
struct s_145a6a110_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[115];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6a110_2) == 140, "");
struct s_145a6a2d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[148];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6a2d0_0) == 177, "");
struct s_145a6a410_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6a410_0) == 200, "");

struct class_146627cb0;
struct class_146627cd0;
struct class_146627cf0;
struct class_146627e80;
struct s_145a09f90_0;
struct s_141d27200_1;
struct s_140003fc0_0;
struct s_145a09f90_0;
struct s_145a69f00_0;
struct s_14005d3e0_34;
struct s_145a69f90_1;
struct s_14002cc50_32;
struct s_1401cbc20_1;
struct s_145a6a110_0;
struct s_145a6a110_2;
struct s_141a4d0e0_0;
struct s_1427f9520_34;
struct s_145a6a2d0_0;
struct s_140003fc0_0;
struct s_145a6a410_0;
struct s_1408983b0_33;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_146627cb0[];

int8_t sub_145a69970(struct s_145a69970_0 *a1, struct class_146627e80 *a2, struct s_145a69970_2 *a3);
struct class_146627cd0 *sub_145a69d80(struct s_145a69d80_0 *a1);
double sub_145a69e90(struct s_145a69e90_0 *a1);
void sub_145a69f00(struct s_145a69f00_0 *a1, void *a2);
void sub_145a69f90(struct s_145a69f90_0 *a1, struct s_145a69f90_1 *a2);
void sub_145a6a0d0(struct s_145a6a0d0_0 *a1, struct s_145a6a0d0_1 *a2);
void sub_145a6a110(struct s_145a6a110_0 *a1, void *a2, struct s_145a6a110_2 *a3, double a4, uint32_t a5);
void sub_145a6a220(struct s_145a6a220_0 *a1, struct s_145a6a220_1 *a2);
void sub_145a6a2d0(struct s_145a6a2d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
struct class_146627cf0 *sub_145a6a370(struct s_145a6a370_0 *a1);
void sub_145a6a410(struct s_145a6a410_0 *a1, void *a2, struct s_145a6a410_2 *a3, double a4);
void sub_145a6a4f0(struct s_145a6a4f0_0 *a1, uint32_t a2);
void sub_145a6a7a0(struct s_145a6a7a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
