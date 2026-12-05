#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668d028 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668d028_vtbl { FD_SLOTS_class_14668d028 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d028_vtbl) == 16, "");
#define FD_FIELDS_class_14668d028 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14668d028 { union { struct class_14668d028_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d028 
#ifdef __cplusplus
struct class_14668d028 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d028) == 32, "");

struct class_14668d028;

extern const uint8_t g_14668d028[];


#ifdef __cplusplus
}
#endif
