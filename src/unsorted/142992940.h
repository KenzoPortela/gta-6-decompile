#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630a928 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14630a928_vtbl { FD_SLOTS_class_14630a928 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a928_vtbl) == 16, "");
#define FD_FIELDS_class_14630a928 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14630a928 { union { struct class_14630a928_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a928 
#ifdef __cplusplus
struct class_14630a928 * ctor(); struct class_14630a928 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a928) == 40, "");

struct class_14630a928;

struct class_14630a928 *sub_142992940(void);

#ifdef __cplusplus
}
#endif
