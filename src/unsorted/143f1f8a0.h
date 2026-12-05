#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465624d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465624d0_vtbl { FD_SLOTS_class_1465624d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465624d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465624d0
struct class_1465624d0 { union { struct class_1465624d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465624d0 
#ifdef __cplusplus
struct class_1465624d0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465624d0) == 8, "");
#define s_143f1f8a0_32 class_146628a10

struct class_1465624d0;


#ifdef __cplusplus
}
#endif
