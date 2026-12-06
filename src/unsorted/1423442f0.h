#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bb730 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bb730_vtbl { FD_SLOTS_class_1461bb730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb730_vtbl) == 16, "");
#define FD_FIELDS_class_1461bb730 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;
struct class_1461bb730 { union { struct class_1461bb730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb730 
#ifdef __cplusplus
struct class_1461a9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb730) == 56, "");

struct class_1461a9ca0;
struct class_1461bb730;


#ifdef __cplusplus
}
#endif
