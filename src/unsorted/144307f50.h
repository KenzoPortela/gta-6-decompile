#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c95c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c95c0_vtbl { FD_SLOTS_class_1465c95c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c95c0_vtbl) == 48, "");
#define FD_FIELDS_class_1465c95c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465c95c0 { union { struct class_1465c95c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c95c0 
#ifdef __cplusplus
struct class_1465c95c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c95c0) == 32, "");

struct class_1465c95c0;

struct class_1465c95c0 *sub_144307f50(void);

#ifdef __cplusplus
}
#endif
