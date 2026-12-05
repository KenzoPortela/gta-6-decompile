#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182b6e0_32 s_14082f270_0
#define s_14182b6e0_33 s_14082f270_0

#define FD_SLOTS_class_146324ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146324ef0_vtbl { FD_SLOTS_class_146324ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324ef0_vtbl) == 64, "");
#define FD_FIELDS_class_146324ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64; \
            uint8_t _pad_0xf8[8]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[24]; \
            uint32_t f0x148_32; \
            uint16_t f0x14c_16; \
            uint8_t f0x14e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[74]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[14]; \
            uint16_t f0x62_16; \
        }; \
    };
struct class_146324ef0 { union { struct class_146324ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324ef0 
#ifdef __cplusplus
struct class_146324ef0 * ctor(void *a2, void *a3); struct class_146324ef0 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324ef0) == 335, "");
#define s_14182b240_32 class_146628a10

struct class_146324ef0;

extern const uint8_t g_146324ef0[];
extern uint64_t g_147bd48c0;
extern uint32_t g_14ab7eafc;
extern uint32_t g_14ab7ebd0;
extern uint32_t g_14ab7ebd4;
extern uint64_t g_14ab7ebd8;

void *sub_14182b240(void *a1, void *a2);
void sub_14182b570(uint32_t a1);
void sub_14182b6e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
