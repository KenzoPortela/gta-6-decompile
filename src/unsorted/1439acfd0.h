#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439acfd0_32 s_140001550_32
#define s_1439acfd0_33 s_140003a10_33
#define s_1439acfd0_34 s_140003fc0_33

#define FD_SLOTS_class_14651f520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651f520_vtbl { FD_SLOTS_class_14651f520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f520_vtbl) == 32, "");
#define FD_FIELDS_class_14651f520 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[8444]; \
            uint64_t f0x2110_64; \
            uint8_t f0x2118_8; \
            uint8_t _pad_0x2119[7]; \
            uint64_t f0x2120_64;  \
            uint8_t _pad_0x2128[136]; \
            uint64_t f0x21b0_64; \
            uint8_t _pad_0x21b8[2932]; \
            uint16_t f0x2d2c_16; \
            uint8_t _pad_0x2d2e[26]; \
            uint32_t f0x2d48_32; \
            uint8_t _pad_0x2d4c[36]; \
            uint32_t f0x2d70_32; \
            uint8_t _pad_0x2d74[4]; \
            uint32_t f0x2d78_32; \
            uint64_t f0x2d7c_64; \
            uint8_t _pad_0x2d84[56]; \
            union { uint32_t f0x2dbc_32; float f0x2dbc_f32; }; \
            uint8_t _pad_0x2dc0[60]; \
            uint16_t f0x2dfc_16; \
            uint8_t _pad_0x2dfe[26]; \
            uint32_t f0x2e18_32; \
            uint8_t _pad_0x2e1c[36]; \
            uint32_t f0x2e40_32; \
            uint8_t _pad_0x2e44[4]; \
            uint32_t f0x2e48_32; \
            uint64_t f0x2e4c_64; \
            uint8_t _pad_0x2e54[56]; \
            union { uint32_t f0x2e8c_32; float f0x2e8c_f32; }; \
            uint8_t _pad_0x2e90[60]; \
            uint16_t f0x2ecc_16; \
            uint8_t _pad_0x2ece[26]; \
            uint32_t f0x2ee8_32; \
            uint8_t _pad_0x2eec[36]; \
            uint32_t f0x2f10_32; \
            uint8_t _pad_0x2f14[4]; \
            uint32_t f0x2f18_32; \
            uint64_t f0x2f1c_64; \
            uint8_t _pad_0x2f24[56]; \
            union { uint32_t f0x2f5c_32; float f0x2f5c_f32; }; \
            uint8_t _pad_0x2f60[72]; \
            uint64_t f0x2fa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11556]; \
            uint32_t f0x2d2c_32; \
            uint8_t _pad1_0x2d30[204]; \
            uint32_t f0x2dfc_32; \
            uint8_t _pad1_0x2e00[204]; \
            uint32_t f0x2ecc_32; \
        }; \
    };
struct class_14651f520 { union { struct class_14651f520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f520 
#ifdef __cplusplus
int8_t vf1(); struct class_14651f520 * ctor(); struct class_14651f520 * vf0(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f520) == 12208, "");

struct class_14651f520;

extern const uint8_t g_14651f520[];


#ifdef __cplusplus
}
#endif
