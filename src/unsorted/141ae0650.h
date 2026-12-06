#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ae0750_0 s_14051fa70_0
#define s_141ae08d0_0 s_141ae0870_0
#define s_141ae0870_2 s_140068c00_35
#define s_141ae08d0_33 s_14007cb10_16
#define s_141ae0be0_0 s_141ae0a10_1
#define s_141ae0b40_0 s_140257190_3
#define s_141ae0be0_16 s_140164480_33
#define s_141ae0be0_36 s_1400d0d50_35
#define s_141ae0cf0_0 s_140004ce0_1
#define s_141ae0cf0_32 s_140050480_35
#define s_141ae0cf0_33 s_140049ac0_43
#define s_141ae0cf0_34 s_140049ac0_43
#define s_141ae0cf0_35 s_140040580_32
#define s_141ae0cf0_36 s_140040580_32
#define s_141ae0cf0_37 s_140049ac0_43
#define s_141ae0cf0_38 s_140049ac0_43
#define s_141ae0ef0_32 s_140049ac0_43
#define s_141ae0ef0_33 s_140049ac0_43
#define s_141ae0ef0_34 s_140049ac0_43
#define s_141ae0ef0_35 s_140049ac0_43
#define s_141ae0ef0_36 s_140049ac0_43
#define s_141ae0ef0_37 s_140049ac0_43
#define s_141ae0ef0_38 s_140049ac0_43
#define s_141ae0ef0_39 s_140049ac0_43
#define s_141ae0ef0_40 s_140049ac0_43
#define s_141ae0ef0_41 s_140049ac0_43
#define s_141ae0ef0_42 s_140049ac0_43
#define s_141ae0ef0_43 s_140049ac0_43
#define s_141ae0ef0_44 s_140049ac0_43
#define s_141ae0ef0_45 s_140049ac0_43
#define s_141ae0ef0_46 s_140049ac0_43
#define s_141ae0ef0_47 s_140049ac0_43
#define s_141ae0ef0_48 s_140049ac0_43
#define s_141ae0ef0_49 s_140049ac0_43

#define FD_SLOTS_class_14668c240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_14668c240_vtbl { FD_SLOTS_class_14668c240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c240_vtbl) == 112, "");
#define FD_FIELDS_class_14668c240 \
    uint8_t _pad_0x8[148]; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[390]; \
    uint8_t f0x22e_8;
struct class_14668c240 { union { struct class_14668c240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c240 
#ifdef __cplusplus
struct class_14668c240 * vf0(uint32_t a2); void sub_141ae0a10(struct s_141ae0a10_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6); void vf12(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c240) == 559, "");
struct s_141ae0750_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0750_32) == 16, "");
struct s_141ae0870_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0870_0) == 36, "");
struct s_141ae08d0_1 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae08d0_1) == 158, "");
struct s_141ae08d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[347];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[16];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[4];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae08d0_32) == 440, "");
struct s_141ae08d0_34 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae08d0_34) == 32, "");
struct s_141ae08d0_35 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae08d0_35) == 44, "");
struct s_141ae0a10_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[12];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0a10_1) == 36, "");
struct s_141ae0be0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[60];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0be0_32) == 136, "");
struct s_141ae0be0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0be0_34) == 45, "");
struct s_141ae0be0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae0be0_35) == 44, "");
#define s_141ae0be0_33 class_14667eea0
#define s_141ae0a10_0 class_14668c240

struct class_14668c240;
struct s_14051fa70_0;
struct s_141ae0870_0;
struct s_140068c00_35;
struct s_141ae0870_0;
struct s_141ae08d0_1;
struct s_141ae0a10_1;
struct s_140257190_3;
struct s_141ae0a10_1;
struct s_140004ce0_1;

void sub_141ae0750(struct s_141ae0750_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
struct s_141ae0870_0 *sub_141ae0870(struct s_141ae0870_0 *a1, struct s_141ae08d0_1 *a2, struct s_141ae0870_2 *a3, float a4, uint8_t a5, uint8_t a6);
void sub_141ae08d0(struct s_141ae08d0_0 *a1, struct s_141ae08d0_1 *a2);
void sub_141ae0b40(struct s_141ae0b40_0 *a1, uint128_t a2, float a3, uint8_t a4);
void sub_141ae0be0(struct s_141ae0be0_0 *a1, uint128_t a2, float a3, uint8_t a4);
uint128_t sub_141ae0cf0(struct s_141ae0cf0_0 *a1, float a2, uint8_t a3);
void sub_141ae0ef0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
