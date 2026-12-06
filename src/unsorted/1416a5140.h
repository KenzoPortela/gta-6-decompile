#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465109c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465109c0_vtbl { FD_SLOTS_class_1465109c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465109c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465109c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[16]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[16]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint8_t _pad_0xa4[76]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad1_0x44[44]; \
            uint32_t f0x70_32; \
            uint8_t _pad1_0x74[44]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_1465109c0 { union { struct class_1465109c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465109c0 
#ifdef __cplusplus
struct class_146510530 * vf1(); struct class_1465109c0 * ctor(); struct class_1465109c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465109c0) == 240, "");

struct class_1465109c0;

extern const uint8_t g_1465109c0[];


#ifdef __cplusplus
}
#endif
