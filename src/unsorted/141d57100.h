#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cc720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cc720_vtbl { FD_SLOTS_class_1465cc720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc720_vtbl) == 72, "");
#define FD_FIELDS_class_1465cc720 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[15]; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[3]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[2]; \
    uint32_t f0x44_32;
struct class_1465cc720 { union { struct class_1465cc720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc720 
#ifdef __cplusplus
struct class_1465cc720 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc720) == 72, "");

struct class_1465cc720;

extern const uint8_t g_1465cc720[];


#ifdef __cplusplus
}
#endif
