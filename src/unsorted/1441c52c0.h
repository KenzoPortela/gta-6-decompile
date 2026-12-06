#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441c52c0_1 s_140143bb0_42

#define FD_SLOTS_class_1465b4d40 \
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
    fn_t vf11;
struct class_1465b4d40_vtbl { FD_SLOTS_class_1465b4d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4d40_vtbl) == 96, "");
#define FD_FIELDS_class_1465b4d40 \
    union { uint64_t f0x8_64; struct class_1465b5000 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t f0x13_8; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4];
struct class_1465b4d40 { union { struct class_1465b4d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4d40 
#ifdef __cplusplus
int32_t vf6(); uint64_t vf11(struct s_141c0d780_35 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4d40) == 48, "");

struct class_1465b4d40;
struct class_1465b5000;
struct s_140143bb0_42;

extern const uint8_t g_1465b4d40[];


#ifdef __cplusplus
}
#endif
