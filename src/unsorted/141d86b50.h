#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d86b50_33 s_140007b80_0

#define FD_SLOTS_class_14659e800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659e800_vtbl { FD_SLOTS_class_14659e800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e800_vtbl) == 48, "");
#define FD_SLOTS_class_14659e940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659e940_vtbl { FD_SLOTS_class_14659e940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e940_vtbl) == 48, "");
#define FD_FIELDS_class_14659e800 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14659e800 { union { struct class_14659e800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e800 
#ifdef __cplusplus
int8_t vf5(); struct class_14659e800 * ctor(struct class_14659e730 *a2, struct class_1465a13c0 *a3, void *a4); uint64_t vf3(); uint64_t vf3(uint64_t x1); uint64_t vf4(); uint64_t vf4(uint64_t x1); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e800) == 40, "");
#define FD_FIELDS_class_14659e940 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[12]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14659e940 { union { struct class_14659e940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e940 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(); int8_t vf5(); struct class_14659e940 * ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4); uint64_t vf3(); uint64_t vf3(uint64_t x1); uint64_t vf4(); uint64_t vf4(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e940) == 80, "");
struct s_141d86b50_32 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[6];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d86b50_32) == 44, "");
#define s_141d86b50_0 class_14659e760

#define s_141d86b50_0 class_14659e760
struct class_14659e760;

uint64_t sub_141d86b50(struct s_141d86b50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
