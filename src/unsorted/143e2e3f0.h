#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465596a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465596a0_vtbl { FD_SLOTS_class_1465596a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465596a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465596a0 \
    uint64_t f0x8_64;
struct class_1465596a0 { union { struct class_1465596a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465596a0 
#ifdef __cplusplus
struct class_1465596a0 * ctor(); struct class_1465596a0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465596a0) == 16, "");

struct class_1465596a0;

struct class_1465596a0 *sub_143e2e3f0(void);

#ifdef __cplusplus
}
#endif
