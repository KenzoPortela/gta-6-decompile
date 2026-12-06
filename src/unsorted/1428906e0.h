#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462faa90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462faa90_vtbl { FD_SLOTS_class_1462faa90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462faa90_vtbl) == 72, "");
#define FD_FIELDS_class_1462faa90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[14]; \
            uint16_t f0x5a_16; \
            uint8_t _pad1_0x5c[14]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[14]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[14]; \
            uint16_t f0x8a_16; \
        }; \
    };
struct class_1462faa90 { union { struct class_1462faa90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462faa90 
#ifdef __cplusplus
struct class_1462faa90 * ctor(); struct class_1462faa90 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462faa90) == 144, "");

struct class_1462faa90;

struct class_1462faa90 *sub_1428906e0(void);

#ifdef __cplusplus
}
#endif
