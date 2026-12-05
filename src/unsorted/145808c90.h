#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146504700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504700_vtbl { FD_SLOTS_class_146504700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504700_vtbl) == 32, "");
#define FD_FIELDS_class_146504700 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_146504700 { union { struct class_146504700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504700 
#ifdef __cplusplus
int8_t vf3(struct s_1406046d0_16 *a2); struct class_146504700 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504700) == 13, "");
#define s_145808c90_32 class_146628a10

struct class_146504700;


#ifdef __cplusplus
}
#endif
