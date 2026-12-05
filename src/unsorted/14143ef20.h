#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_146353160 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[4]; \
            uint8_t f0x74_8; \
            uint32_t f0x75_32; \
            uint8_t _pad_0x79[7]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[8]; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[24]; \
            uint16_t f0xf8_16; \
            uint8_t _pad_0xfa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint32_t f0x78_32; \
        }; \
    };
struct class_146353160 { union { struct class_146353160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353160 
#ifdef __cplusplus
struct class_146353160 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353160) == 256, "");

struct class_146353400;

extern const uint8_t g_146353400[];


#ifdef __cplusplus
}
#endif
