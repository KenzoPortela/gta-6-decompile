#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c8fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c8fd0_vtbl { FD_SLOTS_class_1465c8fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8fd0_vtbl) == 72, "");
#define FD_FIELDS_class_1465c8fd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint64_t f0x1c_64; \
    uint32_t f0x24_32;
struct class_1465c8fd0 { union { struct class_1465c8fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8fd0 
#ifdef __cplusplus
struct class_1465c8fd0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8fd0) == 40, "");

struct class_1465c8fd0;

extern const uint8_t g_1465c8fd0[];

struct class_1465c8fd0 *sub_14430b3c0(void);
void sub_14430b3f0(uint64_t a1, struct class_1465c8fd0 *a2);

#ifdef __cplusplus
}
#endif
