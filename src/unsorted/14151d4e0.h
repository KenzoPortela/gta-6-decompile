#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641aad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641aad0_vtbl { FD_SLOTS_class_14641aad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641aad0_vtbl) == 24, "");
#define FD_FIELDS_class_14641aad0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14641aad0 { union { struct class_14641aad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641aad0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641aad0) == 32, "");

struct class_14641aad0;


#ifdef __cplusplus
}
#endif
