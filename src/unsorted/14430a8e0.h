#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9160_vtbl { FD_SLOTS_class_1465c9160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9160_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9160 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c9160 { union { struct class_1465c9160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9160 
#ifdef __cplusplus
struct class_1465c9160 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9160) == 24, "");

struct class_1465c9160;

struct class_1465c9160 *sub_14430a8e0(void);

#ifdef __cplusplus
}
#endif
