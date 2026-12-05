#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b0ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0ae0_vtbl { FD_SLOTS_class_1463b0ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0ae0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0ae0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4]; \
    union { uint64_t f0x18_64; struct class_1463b0980 *f0x18_p; }; \
    uint8_t _pad_0x20[16]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[63]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_1463b0ae0 { union { struct class_1463b0ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0ae0 
#ifdef __cplusplus
struct class_1463b0ae0 * ctor(struct class_1463b0980 *a2); uint128_t vf4(); uint64_t vf5(struct s_142fd2ac0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0ae0) == 128, "");
#define s_142fd29d0_1 class_1463b0980

struct class_1463b0980;
struct class_1463b0ae0;

extern const uint8_t g_1463b0ae0[];


#ifdef __cplusplus
}
#endif
