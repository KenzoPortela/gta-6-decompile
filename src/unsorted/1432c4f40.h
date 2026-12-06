#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ea0e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ea0e0_vtbl { FD_SLOTS_class_1463ea0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea0e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463ea0e0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1463ea0e0 { union { struct class_1463ea0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea0e0 
#ifdef __cplusplus
struct class_1463ea0e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea0e0) == 16, "");

struct class_1463ea0e0;

struct class_1463ea0e0 *sub_1432c4f40(void);

#ifdef __cplusplus
}
#endif
