#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c96e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c96e0_vtbl { FD_SLOTS_class_1465c96e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c96e0_vtbl) == 48, "");
#define FD_FIELDS_class_1465c96e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465c96e0 { union { struct class_1465c96e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c96e0 
#ifdef __cplusplus
struct class_1465c96e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c96e0) == 32, "");

struct class_1465c96e0;

struct class_1465c96e0 *sub_144306e50(void);

#ifdef __cplusplus
}
#endif
