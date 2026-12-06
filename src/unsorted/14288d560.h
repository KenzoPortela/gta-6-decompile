#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397310_vtbl { FD_SLOTS_class_146397310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397310_vtbl) == 32, "");
#define FD_FIELDS_class_146397310 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[4]; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    uint8_t _pad_0x40[4]; \
    uint64_t f0x44_64; \
    uint8_t f0x4c_8; \
    uint8_t f0x4d_8; \
    uint8_t f0x4e_8; \
    uint8_t _pad_0x4f[1];
struct class_146397310 { union { struct class_146397310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397310 
#ifdef __cplusplus
int8_t vf2(struct s_1408f87b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397310) == 80, "");

struct class_146397310;

extern const uint8_t g_146397310[];

struct class_146397310 *sub_14288d560(void);

#ifdef __cplusplus
}
#endif
