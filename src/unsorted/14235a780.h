#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146687800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146687800_vtbl { FD_SLOTS_class_146687800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687800_vtbl) == 72, "");
#define FD_FIELDS_class_146687800 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint8_t f0x18_8;
struct class_146687800 { union { struct class_146687800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687800 
#ifdef __cplusplus
int8_t vf0(void *a2); void vf8(struct s_1444d0de0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687800) == 25, "");

struct class_146687800;


#ifdef __cplusplus
}
#endif
