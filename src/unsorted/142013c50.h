#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142013c50_32 s_14000e2a0_40

#define FD_SLOTS_class_1463f1560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f1560_vtbl { FD_SLOTS_class_1463f1560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1560_vtbl) == 56, "");
#define FD_FIELDS_class_1463f1560 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[39]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463f1560 { union { struct class_1463f1560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1560 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f1560 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1560 * deleting_dtor(uint32_t a2); struct class_1463f1560 * sub_145735ee0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1560) == 64, "");

struct class_1463f1560;


#ifdef __cplusplus
}
#endif
