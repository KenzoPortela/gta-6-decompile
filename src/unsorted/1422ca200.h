#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619e098 \
    fn_t vf0; \
    fn_t vf1;
struct class_14619e098_vtbl { FD_SLOTS_class_14619e098 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619e098_vtbl) == 16, "");
#define FD_FIELDS_class_14619e098 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[312]; \
    uint64_t f0x150_64;
struct class_14619e098 { union { struct class_14619e098_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619e098 
#ifdef __cplusplus
struct class_14630f060 * ctor(uint32_t a2); struct class_14630f060 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619e098) == 344, "");

struct class_14619e098;
struct class_14630f060;


#ifdef __cplusplus
}
#endif
