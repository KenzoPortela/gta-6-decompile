#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146687a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146687a80_vtbl { FD_SLOTS_class_146687a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687a80_vtbl) == 72, "");
#define FD_FIELDS_class_146687a80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_146687a80 { union { struct class_146687a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687a80 
#ifdef __cplusplus
int8_t vf0(void *a2); void vf8(struct s_14046d820_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687a80) == 20, "");

struct class_146687a80;


#ifdef __cplusplus
}
#endif
