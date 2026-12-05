#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a4d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461a4d30_vtbl { FD_SLOTS_class_1461a4d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4d30_vtbl) == 96, "");
#define FD_FIELDS_class_1461a4d30 \
    uint8_t _pad_0x8[120]; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[24]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[84]; \
    uint32_t f0x100_32; \
    uint32_t f0x104_32; \
    uint64_t f0x108_64; \
    uint8_t _pad_0x110[24]; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[84]; \
    uint32_t f0x180_32; \
    uint32_t f0x184_32; \
    uint64_t f0x188_64; \
    uint8_t _pad_0x190[24]; \
    uint32_t f0x1a8_32; \
    uint8_t _pad_0x1ac[84]; \
    uint32_t f0x200_32; \
    uint32_t f0x204_32; \
    uint64_t f0x208_64; \
    uint8_t _pad_0x210[24]; \
    uint32_t f0x228_32; \
    uint8_t _pad_0x22c[84]; \
    uint32_t f0x280_32; \
    uint32_t f0x284_32; \
    uint64_t f0x288_64; \
    uint8_t _pad_0x290[24]; \
    uint32_t f0x2a8_32; \
    uint8_t _pad_0x2ac[84]; \
    uint32_t f0x300_32; \
    uint32_t f0x304_32; \
    uint64_t f0x308_64; \
    uint8_t _pad_0x310[24]; \
    uint32_t f0x328_32; \
    uint8_t _pad_0x32c[84]; \
    uint32_t f0x380_32; \
    uint32_t f0x384_32; \
    uint64_t f0x388_64; \
    uint8_t _pad_0x390[24]; \
    uint32_t f0x3a8_32; \
    uint8_t _pad_0x3ac[84]; \
    uint32_t f0x400_32; \
    uint32_t f0x404_32; \
    uint64_t f0x408_64; \
    uint8_t _pad_0x410[24]; \
    uint32_t f0x428_32; \
    uint8_t _pad_0x42c[84]; \
    uint32_t f0x480_32; \
    uint32_t f0x484_32; \
    uint64_t f0x488_64; \
    uint32_t f0x490_32; \
    uint32_t f0x494_32; \
    uint64_t f0x498_64;  \
    uint8_t _pad_0x4a0[424]; \
    uint64_t f0x648_64; \
    uint8_t _pad_0x650[2560]; \
    uint64_t f0x1050_64;  \
    uint64_t f0x1058_64;  \
    uint64_t f0x1060_64;  \
    uint8_t _pad_0x1068[32]; \
    uint64_t f0x1088_64;
struct class_1461a4d30 { union { struct class_1461a4d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4d30 
#ifdef __cplusplus
void ctor(); void vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4d30) == 4240, "");

int8_t sub_142263d10(uint64_t a1, void *a2);
void sub_142263d50(void *a1);
void *sub_142263d60(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
