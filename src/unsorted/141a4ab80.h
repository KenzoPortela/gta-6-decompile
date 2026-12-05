#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9740_vtbl { FD_SLOTS_class_1465c9740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9740_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9740 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_1465c9740 { union { struct class_1465c9740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9740 
#ifdef __cplusplus
struct class_1465c9740 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9740) == 24, "");
#define s_141a4ab80_32 class_146628a10

struct class_1465c7f20;
struct class_1465c9740;

extern const uint8_t g_1465c7f20[];


#ifdef __cplusplus
}
#endif
