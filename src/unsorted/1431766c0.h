#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d1910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d1910_vtbl { FD_SLOTS_class_1463d1910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1910_vtbl) == 24, "");
#define FD_FIELDS_class_1463d1910 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[16]; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[16]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[20]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1463d1910 { union { struct class_1463d1910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1910 
#ifdef __cplusplus
void * vf1(void *a2, struct s_140118050_0 *a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1910) == 96, "");

struct class_1463d1910;

extern const uint8_t g_1463d1910[];

struct class_1463d1910 *sub_1431766c0(void);
void sub_1431766f0(uint64_t a1, struct class_1463d1910 *a2);

#ifdef __cplusplus
}
#endif
