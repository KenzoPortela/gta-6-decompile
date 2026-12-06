#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465595e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465595e0_vtbl { FD_SLOTS_class_1465595e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465595e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465595e0 \
    uint8_t _pad_0x8[128]; \
    uint64_t f0x88_64;
struct class_1465595e0 { union { struct class_1465595e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465595e0 
#ifdef __cplusplus
struct class_1465595e0 * ctor(); struct class_1465595e0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465595e0) == 144, "");

struct class_1465595e0;

struct class_1465595e0 *sub_143e2fce0(void);

#ifdef __cplusplus
}
#endif
