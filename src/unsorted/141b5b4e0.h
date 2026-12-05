#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cc4c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cc4c0_vtbl { FD_SLOTS_class_1465cc4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc4c0_vtbl) == 72, "");
#define FD_FIELDS_class_1465cc4c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[16]; \
    uint16_t f0x24_16; \
    uint8_t _pad_0x26[26]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[15];
struct class_1465cc4c0 { union { struct class_1465cc4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc4c0 
#ifdef __cplusplus
struct class_1465cc4c0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc4c0) == 80, "");
#define s_141b5b4e0_32 class_146628a10

struct class_1465cc1b0;
struct class_1465cc4c0;


#ifdef __cplusplus
}
#endif
