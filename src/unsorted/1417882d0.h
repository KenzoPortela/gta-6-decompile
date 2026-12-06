#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417882d0_32 s_1402bc1e0_32

#define FD_SLOTS_class_1461d20b0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall;
struct class_1461d20b0_vtbl { FD_SLOTS_class_1461d20b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d20b0_vtbl) == 40, "");
#define FD_FIELDS_class_1461d20b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t _pad_0x13[5]; \
            union { uint64_t f0x18_64; struct class_146522460 *f0x18_p; }; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[1]; \
            uint64_t f0x2d_64; \
            uint8_t _pad_0x35[3]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[4]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[12]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint8_t _pad_0x138[8]; \
            uint64_t f0x140_64;  \
            uint8_t _pad_0x148[24]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[32]; \
            uint8_t f0x184_8; \
            uint8_t _pad_0x185[139]; \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[32]; \
            uint8_t f0x234_8; \
            uint8_t _pad_0x235[139]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[32]; \
            uint8_t f0x2e4_8; \
            uint8_t _pad_0x2e5[532603]; \
            uint64_t f0x82360_64;  \
            uint64_t f0x82368_64;  \
            uint64_t f0x82370_64;  \
            uint32_t f0x82378_32; \
            uint32_t f0x8237c_32; \
            uint64_t f0x82380_64;  \
            uint64_t f0x82388_64; \
            uint64_t f0x82390_64; \
            uint32_t f0x82398_32; \
            uint8_t _pad_0x8239c[8]; \
            uint32_t f0x823a4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t _pad1_0x18[8]; \
            union { uint64_t f0x20_64; struct class_146522530 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[68]; \
            uint64_t f0x88_64; \
            uint8_t _pad1_0x90[32]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[20]; \
            uint8_t f0xd4_8; \
            uint8_t _pad1_0xd5[19]; \
            uint64_t f0xe8_64; \
            uint8_t _pad1_0xf0[40]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[100]; \
            uint32_t f0x184_32; \
            uint8_t _pad1_0x188[172]; \
            uint32_t f0x234_32; \
            uint8_t _pad1_0x238[172]; \
            uint32_t f0x2e4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad2_0x10[24]; \
            uint64_t f0x28_64;  \
            uint8_t _pad2_0x30[4]; \
            uint8_t f0x34_8; \
            uint8_t _pad2_0x35[11]; \
            uint32_t f0x40_32; \
            uint8_t _pad2_0x44[144]; \
            uint32_t f0xd4_32; \
        }; \
    };
struct class_1461d20b0 { union { struct class_1461d20b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d20b0 
#ifdef __cplusplus
struct class_1461d20b0 * ctor(void *a2); struct class_1461d20b0 * ctor_4(uint64_t a2); struct class_1461d20b0 * ctor_5(); struct class_1461d20b0 * ctor_6(); void ctor_2(); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d20b0) == 533416, "");
#define s_1417882d0_1 class_14663e220

struct class_14674acb0;
#define s_1417882d0_1 class_14663e220
struct class_14663e220;

extern const uint8_t g_14674acb0[];
extern const uint8_t g_14674ad80[];


#ifdef __cplusplus
}
#endif
