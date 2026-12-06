#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9ca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9ca0_vtbl { FD_SLOTS_class_1465c9ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ca0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9ca0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c9ca0 { union { struct class_1465c9ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9ca0 
#ifdef __cplusplus
struct class_1465c9ca0 * ctor(); uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ca0) == 24, "");

struct class_1465c9ca0;

struct class_1465c9ca0 *sub_1442fd250(void);

#ifdef __cplusplus
}
#endif
