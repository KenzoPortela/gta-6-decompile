#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b8d10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b8d10_vtbl { FD_SLOTS_class_1463b8d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d10_vtbl) == 24, "");
#define FD_FIELDS_class_1463b8d10 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[8]; \
    uint32_t f0x40_32; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint8_t _pad_0x48[8]; \
    uint32_t f0x50_32; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    uint8_t _pad_0x58[8]; \
    uint32_t f0x60_32; \
    union { uint32_t f0x64_32; float f0x64_f32; }; \
    uint8_t _pad_0x68[8]; \
    uint32_t f0x70_32; \
    union { uint32_t f0x74_32; float f0x74_f32; };
struct class_1463b8d10 { union { struct class_1463b8d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8d10 
#ifdef __cplusplus
int8_t vf1(struct s_1416e7d00_34 *a2); struct class_1463b8d10 * ctor(); struct class_1463b8d10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d10) == 120, "");

struct class_1463b8d10;

extern const uint8_t g_1463b8d10[];

struct class_1463b8d10 *sub_1430110a0(void);
void sub_1430110d0(uint64_t a1, struct class_1463b8d10 *a2);

#ifdef __cplusplus
}
#endif
