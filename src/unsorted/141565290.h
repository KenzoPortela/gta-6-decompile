#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9330_vtbl { FD_SLOTS_class_1465c9330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9330_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9330 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[2]; \
    uint64_t f0x14_64; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1465c9330 { union { struct class_1465c9330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9330 
#ifdef __cplusplus
struct class_1465c9330 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9330) == 40, "");
#define s_141565290_32 class_146628a10

struct class_1465c7bd0;
struct class_1465c9330;

extern const uint8_t g_1465c7bd0[];


#ifdef __cplusplus
}
#endif
