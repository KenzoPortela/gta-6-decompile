#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619e0d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14619e0d0_vtbl { FD_SLOTS_class_14619e0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619e0d0_vtbl) == 40, "");
#define FD_FIELDS_class_14619e0d0 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32;
struct class_14619e0d0 { union { struct class_14619e0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619e0d0 
#ifdef __cplusplus
struct class_14630f060 * ctor(uint32_t a2); struct class_14630f060 * vf0(uint32_t a2); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619e0d0) == 48, "");

struct class_14619e0d0;
struct class_14630f060;


#ifdef __cplusplus
}
#endif
