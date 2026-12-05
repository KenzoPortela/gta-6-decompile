#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14663fa38 \
    fn_t vf0;
struct class_14663fa38_vtbl { FD_SLOTS_class_14663fa38 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663fa38_vtbl) == 8, "");
#define FD_FIELDS_class_14663fa38 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7]; \
    uint64_t f0x50_64;
struct class_14663fa38 { union { struct class_14663fa38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663fa38 
#ifdef __cplusplus
struct class_14663fa38 * vf0(uint32_t a2); void ctor(); void sub_145f1c650(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663fa38) == 88, "");
#define s_141bbefa0_32 class_14663e700

struct class_14663e6b8;
struct class_14663fa38;


#ifdef __cplusplus
}
#endif
