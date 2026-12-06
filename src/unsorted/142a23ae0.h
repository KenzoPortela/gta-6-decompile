#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a23ae0_32 s_14007c4d0_32
#define s_142a23ae0_33 s_14007c4d0_32
#define s_142a23ae0_34 s_14007c4d0_32
#define s_142a23ae0_35 s_14007c4d0_32
#define s_142a23ae0_36 s_14007c4d0_32

#define FD_SLOTS_class_1466311e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466311e0_vtbl { FD_SLOTS_class_1466311e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466311e0_vtbl) == 32, "");
#define FD_FIELDS_class_1466311e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_1466311e0 { union { struct class_1466311e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466311e0 
#ifdef __cplusplus
int8_t vf2(); struct class_1466311e0 * ctor(); struct class_1466311e0 * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466311e0) == 21, "");
struct s_142a23ae0_16 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a23ae0_16) == 104, "");

struct class_14631ca90;
struct s_142a23ae0_16;


#ifdef __cplusplus
}
#endif
