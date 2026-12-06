#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632cc30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14632cc30_vtbl { FD_SLOTS_class_14632cc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632cc30_vtbl) == 16, "");
#define FD_FIELDS_class_14632cc30 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint64_t f0x40_64;
struct class_14632cc30 { union { struct class_14632cc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632cc30 
#ifdef __cplusplus
struct class_14632cc30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632cc30) == 72, "");

struct class_14632cc30;

extern const uint8_t g_14632cc30[];

struct class_14632cc30 *sub_142ae4270(void);

#ifdef __cplusplus
}
#endif
