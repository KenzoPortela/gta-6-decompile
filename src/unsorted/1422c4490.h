#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a8770 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461a8770_vtbl { FD_SLOTS_class_1461a8770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8770_vtbl) == 16, "");
#define FD_FIELDS_class_1461a8770 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[328]; \
    uint32_t f0x160_32; \
    uint32_t f0x164_32; \
    uint64_t f0x168_64;
struct class_1461a8770 { union { struct class_1461a8770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a8770 
#ifdef __cplusplus
struct class_1461a2120 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8770) == 368, "");

struct class_1461a2120;
struct class_1461a8770;


#ifdef __cplusplus
}
#endif
