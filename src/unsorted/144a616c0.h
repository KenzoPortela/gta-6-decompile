#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466cdbc8 \
    fn_t vf0_deleting_dtor;
struct class_1466cdbc8_vtbl { FD_SLOTS_class_1466cdbc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdbc8_vtbl) == 8, "");
#define FD_FIELDS_class_1466cdbc8 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[32]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[20]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[20]; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_1466cdbc8 { union { struct class_1466cdbc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cdbc8 
#ifdef __cplusplus
struct class_1466cdbc8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdbc8) == 192, "");

struct class_1466ccf00;
struct class_1466cdbc8;

extern const uint8_t g_1466cdbc8[];


#ifdef __cplusplus
}
#endif
