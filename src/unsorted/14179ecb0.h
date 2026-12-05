#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9240_vtbl { FD_SLOTS_class_1465c9240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9240_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9240 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465c9240 { union { struct class_1465c9240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9240 
#ifdef __cplusplus
struct class_1465c9240 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9240) == 24, "");
#define s_14179ecb0_32 class_146628a10

struct class_1465c77e0;
struct class_1465c9240;

extern const uint8_t g_1465c77e0[];


#ifdef __cplusplus
}
#endif
