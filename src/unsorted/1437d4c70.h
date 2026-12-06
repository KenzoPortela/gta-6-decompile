#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650f380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650f380_vtbl { FD_SLOTS_class_14650f380 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f380_vtbl) == 32, "");
#define FD_FIELDS_class_14650f380 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[208]; \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[12]; \
    uint64_t f0x114_64; \
    uint16_t f0x11c_16; \
    uint8_t _pad_0x11e[2]; \
    uint64_t f0x120_64;  \
    uint8_t f0x128_8; \
    uint8_t _pad_0x129[23]; \
    uint32_t f0x140_32;
struct class_14650f380 { union { struct class_14650f380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f380 
#ifdef __cplusplus
struct class_14650f380 * ctor(); struct class_14650f380 * vf0(uint32_t a2); struct s_1401af780_32 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f380) == 324, "");

struct class_14650f380;

extern const uint8_t g_14650f380[];


#ifdef __cplusplus
}
#endif
