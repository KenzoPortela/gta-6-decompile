#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140180fe0.h"
#define s_14189e390_33 s_1407199e0_32
#define s_14189e980_32 s_140745f30_0
#define s_14189e980_33 s_140014c20_0
#define s_14189e980_34 s_140007b80_0
#define s_14189e980_37 s_140057c80_38
#define s_14189e980_38 s_140007210_32
#define s_14189e980_40 s_14001a900_38
#define s_14189e980_41 s_140094bc0_1
#define s_14189e980_42 s_1407199e0_32
#define s_14189e980_43 s_1409f5800_32
#define s_14189e980_44 s_1407199e0_32
#define s_14189e980_45 s_1407199e0_32
#define s_14189e980_46 s_14132fc50_39
#define s_14189e980_53 s_140007210_32
#define s_1418a0d20_1 s_140004ce0_1
#define s_1418a0d20_32 s_140007210_32
#define s_1418a0d20_35 s_1409f5800_32
#define s_1418a11a0_1 s_1400095e0_35
#define s_1418a11a0_32 s_140007210_32
#define s_1418a11a0_33 s_140014c50_0

#define FD_SLOTS_class_146635ac0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146635ac0_vtbl { FD_SLOTS_class_146635ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146635ac0_vtbl) == 32, "");
#define FD_SLOTS_class_146638568 FD_SLOTS_class_146639ac0
struct class_146638568_vtbl { FD_SLOTS_class_146638568 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638568_vtbl) == 8, "");
#define FD_SLOTS_class_146638560 FD_SLOTS_class_146638568
struct class_146638560_vtbl { FD_SLOTS_class_146638560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638560_vtbl) == 8, "");
#define FD_FIELDS_class_146635ac0 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            union { uint64_t f0x48_64; struct class_146638560 *f0x48_p; }; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            union { uint64_t f0x78_64; struct class_146636ac0 *f0x78_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_146635ac0 { union { struct class_146635ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146635ac0 
#ifdef __cplusplus
struct class_146635ac0 * ctor(struct class_146636ac0 *a2, void *a3, uint64_t a4); struct class_146635ac0 * ctor_2(uint64_t a2, uint64_t a3); struct class_146635ac0 * deleting_dtor(uint32_t a2); struct class_146638560 * vf2(); uint64_t vf1(uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146635ac0) == 128, "");
#define FD_FIELDS_class_146638568 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint64_t f0x10_64; struct class_146635ac0 *f0x10_p; }; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64;  \
            uint8_t _pad1_0x20[8]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146638568 { union { struct class_146638568_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638568 
#ifdef __cplusplus
struct class_146638568 * ctor(struct class_146635ac0 *a2, struct class_146568df0 *a3, void *a4, uint32_t a5, uint32_t a6); struct class_146638568 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638568) == 56, "");
#define FD_FIELDS_class_146638560 FD_FIELDS_class_146638568 \
    uint64_t f0x38_64;
struct class_146638560 { union { struct class_146638560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638560 
#ifdef __cplusplus
struct class_146638560 * ctor(struct s_1445b9650_1 *a2); struct class_146638560 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638560) == 64, "");
struct s_14189e390_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e390_32) == 32, "");
struct s_14189e980_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_35) == 9, "");
struct s_14189e980_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_36) == 56, "");
struct s_14189e980_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_39) == 48, "");
struct s_14189e980_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_47) == 48, "");
struct s_14189e980_48 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_48) == 64, "");
struct s_14189e980_49 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_49) == 64, "");
struct s_14189e980_50 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_50) == 48, "");
struct s_14189e980_51 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189e980_51) == 48, "");
struct s_1418a0d20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0d20_33) == 24, "");
struct s_1418a0d20_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0d20_34) == 56, "");
struct s_1418a0e40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0e40_0) == 16, "");
struct s_1418a0e70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0e70_32) == 32, "");
#define s_14189e980_52 class_146568df0
#define s_1418a0f10_2 class_146568df0
#define s_14189e980_0 class_146635ac0
#define s_1418a0e70_0 class_146636ac0

struct class_146635ac0;
struct class_146636ac0;
struct class_146638568;
struct s_140004ce0_1;
struct s_1418a0e40_0;
#define s_1418a0f10_2 class_146568df0
struct class_146568df0;
struct s_1400095e0_35;

extern const uint8_t g_146638560[];
extern const uint8_t g_146638568[];

uint64_t sub_14189e390(struct class_146635ac0 *a1, void *a2, uint32_t a3, void *a4);
void *sub_14189e980(struct class_146635ac0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_1418a0d20(void *a1, struct s_1418a0d20_1 *a2);
void sub_1418a0e40(struct s_1418a0e40_0 *a1);
void *sub_1418a0e70(struct class_146636ac0 *a1, void *a2, uint32_t a3, void *a4);
void sub_1418a0fb0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
int8_t sub_1418a11a0(void *a1, struct s_1418a11a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
