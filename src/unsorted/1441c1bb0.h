#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b46c0 \
    fn_t vf0;
struct class_1465b46c0_vtbl { FD_SLOTS_class_1465b46c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46c0_vtbl) == 8, "");
#define FD_FIELDS_class_1465b46c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[192]; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[16]; \
    uint32_t f0xf4_32; \
    uint8_t _pad_0xf8[16]; \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint8_t _pad_0x110[16]; \
    uint64_t f0x120_64; \
    uint8_t _pad_0x128[8]; \
    uint64_t f0x130_64; \
    uint16_t f0x138_16; \
    uint8_t _pad_0x13a[6]; \
    uint64_t f0x140_64;  \
    uint64_t f0x148_64;
struct class_1465b46c0 { union { struct class_1465b46c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b46c0 
#ifdef __cplusplus
struct class_1465b46c0 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b46c0) == 336, "");
#define s_1441c1bb0_32 class_146628a10

struct class_1465b46c0;


#ifdef __cplusplus
}
#endif
