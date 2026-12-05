#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e63a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e63a0_vtbl { FD_SLOTS_class_1463e63a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e63a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463e63a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    union { uint64_t f0x28_64; struct class_1463df760 *f0x28_p; };
struct class_1463e63a0 { union { struct class_1463e63a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e63a0 
#ifdef __cplusplus
struct class_1463e63a0 * deleting_dtor(uint32_t a2); void sub_145bd3790();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e63a0) == 48, "");
#define s_1432cef70_32 class_1463df760
#define s_1432cef70_0 class_1463e63a0

#define s_1432cef70_0 class_1463e63a0
struct class_1463e63a0;

void sub_1432cef70(struct s_1432cef70_0 *a1);

#ifdef __cplusplus
}
#endif
