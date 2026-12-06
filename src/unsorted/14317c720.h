#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466946f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466946f0_vtbl { FD_SLOTS_class_1466946f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466946f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466946f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
            uint8_t _pad1_0x15[21]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[14]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[14]; \
            uint16_t f0x5a_16; \
            uint8_t _pad1_0x5c[14]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_1466946f0 { union { struct class_1466946f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466946f0 
#ifdef __cplusplus
struct class_1466946f0 * ctor(); struct class_1466946f0 * deleting_dtor(uint32_t a2); struct class_1466946f0 * vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466946f0) == 120, "");

struct class_1466946f0;

struct class_1466946f0 *sub_14317c720(void);

#ifdef __cplusplus
}
#endif
