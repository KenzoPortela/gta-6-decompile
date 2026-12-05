#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f590 \
    fn_t vf0_deleting_dtor;
struct class_14653f590_vtbl { FD_SLOTS_class_14653f590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f590_vtbl) == 8, "");
#define FD_FIELDS_class_14653f590 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32;
struct class_14653f590 { union { struct class_14653f590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f590 
#ifdef __cplusplus
struct class_14653f590 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f590) == 52, "");

struct class_14653f590;


#ifdef __cplusplus
}
#endif
