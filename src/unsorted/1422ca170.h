#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619e0a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14619e0a8_vtbl { FD_SLOTS_class_14619e0a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619e0a8_vtbl) == 16, "");
#define FD_FIELDS_class_14619e0a8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[312]; \
    uint64_t f0x148_64;
struct class_14619e0a8 { union { struct class_14619e0a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619e0a8 
#ifdef __cplusplus
struct class_14630f060 * ctor(uint32_t a2); struct class_14630f060 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619e0a8) == 336, "");

struct class_14619e0a8;
struct class_14630f060;


#ifdef __cplusplus
}
#endif
