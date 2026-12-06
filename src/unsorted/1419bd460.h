#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466313e0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1466313e0_vtbl { FD_SLOTS_class_1466313e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466313e0_vtbl) == 128, "");
#define FD_FIELDS_class_1466313e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            union { uint64_t f0x10_64; struct class_14663bde0 *f0x10_p; }; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64; \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[16]; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint64_t f0xf0_64;  \
            uint16_t f0xf8_16; \
            uint16_t f0xfa_16; \
            uint16_t f0xfc_16; \
            uint16_t f0xfe_16; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[32]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[136]; \
            uint64_t f0xf8_64; \
        }; \
    };
struct class_1466313e0 { union { struct class_1466313e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466313e0 
#ifdef __cplusplus
float vf2(); struct class_1466313e0 * ctor(struct class_14663bde0 *a2); struct class_1466313e0 * deleting_dtor(uint64_t a2); uint128_t vf5(); uint64_t vf4(uint128_t a2, uint128_t a3); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466313e0) == 288, "");

struct class_146631320;
struct class_14663bde0;

extern const uint8_t g_146631320[];
extern const uint8_t g_146631328[];
extern const uint8_t g_146631340[];
extern const uint8_t g_146631360[];
extern const uint8_t g_146633a70[];
extern const uint8_t g_146633a90[];
extern uint64_t g_149e30680;
extern uint64_t g_149e30688;

void *sub_1419bd890(void);

#ifdef __cplusplus
}
#endif
