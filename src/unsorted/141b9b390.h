#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146354660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146354660_vtbl { FD_SLOTS_class_146354660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354660_vtbl) == 64, "");
#define FD_FIELDS_class_146354660 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146354660 { union { struct class_146354660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354660 
#ifdef __cplusplus
struct class_146354660 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354660) == 48, "");
#define s_141b9b390_32 class_146628a10

struct class_146354660;

extern const uint8_t g_146354660[];


#ifdef __cplusplus
}
#endif
