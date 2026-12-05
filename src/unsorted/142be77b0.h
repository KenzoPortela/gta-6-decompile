#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633e6a8 \
    fn_t vf0_deleting_dtor;
struct class_14633e6a8_vtbl { FD_SLOTS_class_14633e6a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633e6a8_vtbl) == 8, "");
#define FD_FIELDS_class_14633e6a8 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[2]; \
    uint16_t f0x12_16; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64;  \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64;  \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint64_t f0xd8_64;  \
    uint8_t _pad_0xe0[16]; \
    uint64_t f0xf0_64;  \
    uint64_t f0xf8_64;  \
    uint64_t f0x100_64;  \
    uint8_t _pad_0x108[16]; \
    uint64_t f0x118_64;  \
    uint64_t f0x120_64;  \
    uint64_t f0x128_64;
struct class_14633e6a8 { union { struct class_14633e6a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633e6a8 
#ifdef __cplusplus
struct class_14633e6a8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633e6a8) == 304, "");

void sub_142be77b0(void);

#ifdef __cplusplus
}
#endif
