#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146598840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146598840_vtbl { FD_SLOTS_class_146598840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598840_vtbl) == 64, "");
#define FD_FIELDS_class_146598840 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[10]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t _pad_0x28[4]; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[4]; \
    union { uint32_t f0x3c_32; float f0x3c_f32; };
struct class_146598840 { union { struct class_146598840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598840 
#ifdef __cplusplus
uint64_t vf6(struct s_14402b920_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146598840) == 64, "");

struct class_146598840;

extern const uint8_t g_146598840[];

struct class_146598840 *sub_14402b860(void);
void sub_14402b890(uint64_t a1, struct class_146598840 *a2);

#ifdef __cplusplus
}
#endif
