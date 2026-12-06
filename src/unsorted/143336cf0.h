#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f82e8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463f82e8_vtbl { FD_SLOTS_class_1463f82e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f82e8_vtbl) == 16, "");
#define FD_FIELDS_class_1463f82e8 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[7]; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[7]; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[7]; \
            uint64_t f0xf0_64;  \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[22]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[22]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[22]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[22]; \
            uint16_t f0x82_16; \
            uint8_t _pad1_0x84[22]; \
            uint16_t f0x9a_16; \
            uint8_t _pad1_0x9c[22]; \
            uint16_t f0xb2_16; \
            uint8_t _pad1_0xb4[22]; \
            uint16_t f0xca_16; \
            uint8_t _pad1_0xcc[22]; \
            uint16_t f0xe2_16; \
            uint8_t _pad1_0xe4[22]; \
            uint16_t f0xfa_16; \
        }; \
    };
struct class_1463f82e8 { union { struct class_1463f82e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f82e8 
#ifdef __cplusplus
struct class_1463f82e8 * ctor(); struct class_1463f82e8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f82e8) == 256, "");

struct class_1463f82e8;

struct class_1463f82e8 *sub_143336cf0(void);

#ifdef __cplusplus
}
#endif
