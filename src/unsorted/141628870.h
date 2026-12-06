#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141628870_1 s_1400016d0_33
#define s_141628870_47 s_140162420_0
#define s_141628870_49 s_140162420_0
#define s_141628870_32 s_14025f410_33
#define s_141628870_34 s_140004330_32
#define s_141628870_35 s_1400ce820_33
#define s_141628870_37 s_1400065c0_32
#define s_141628870_38 s_14078daa0_33
#define s_141628870_39 s_140120140_32
#define s_141628870_56 s_140001830_35
#define s_141628870_57 s_1400019e0_34
#define s_141628870_58 s_1400019e0_34

#define FD_SLOTS_class_14650f160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14650f160_vtbl { FD_SLOTS_class_14650f160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f160_vtbl) == 40, "");
#define FD_FIELDS_class_14650f160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14650f160 { union { struct class_14650f160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f160 
#ifdef __cplusplus
struct class_14650f160 * ctor(); struct class_14650f160 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f160) == 36, "");
struct s_141628870_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_36) == 65, "");
struct s_141628870_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[676];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_40) == 693, "");
struct s_141628870_41 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[532];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_41) == 693, "");
struct s_141628870_42 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[393];
    uint8_t f0x229_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_42) == 554, "");
struct s_141628870_43 {
    uint8_t _pad_0x0[553];
    uint8_t f0x229_8;
    uint8_t _pad_0x22a[3702];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_43) == 4264, "");
struct s_141628870_44 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
    uint8_t _pad_0x10a8[11472];
    uint32_t f0x3d78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_44) == 15740, "");
struct s_141628870_45 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15719];
    uint32_t f0x3d78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_45) == 15740, "");
struct s_141628870_46 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1024];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_46) == 1096, "");
struct s_141628870_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_48) == 64, "");
struct s_141628870_50 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_50) == 49, "");
struct s_141628870_51 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[3200];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_51) == 4304, "");
struct s_141628870_52 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4864];
    uint8_t f0x1480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_52) == 5249, "");
struct s_141628870_53 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_53) == 48, "");
struct s_141628870_54 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4248];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_54) == 4304, "");
struct s_141628870_55 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[5200];
    uint8_t f0x1480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628870_55) == 5249, "");
#define s_141628870_0 class_146377ed0
#define s_141628870_33 class_14653e240

#define s_141628870_0 class_146377ed0
struct class_146377ed0;
struct s_1400016d0_33;

void sub_141628870(struct s_141628870_0 *a1, struct s_141628870_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
