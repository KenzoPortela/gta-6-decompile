#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c62e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465c62e0_vtbl { FD_SLOTS_class_1465c62e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c62e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465c62e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465c62e0 { union { struct class_1465c62e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c62e0 
#ifdef __cplusplus
struct class_1465c62e0 * ctor(); void * vf1(void *a2, struct s_14430e350_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c62e0) == 16, "");

struct class_1465c62e0;

struct class_1465c62e0 *sub_14430e320(void);

#ifdef __cplusplus
}
#endif
