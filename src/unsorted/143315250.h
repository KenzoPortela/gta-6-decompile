#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f0ac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0ac0_vtbl { FD_SLOTS_class_1463f0ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0ac0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0ac0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[119];
struct class_1463f0ac0 { union { struct class_1463f0ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0ac0 
#ifdef __cplusplus
struct class_1463f0ac0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0ac0 * deleting_dtor(uint32_t a2); struct class_1463f0ac0 * sub_1457344e0(void *a2); struct class_1463f0ac0 * sub_1457344f0(void *a2); struct class_1463f0ac0 * sub_145734500(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0ac0) == 128, "");

struct class_1463f0ac0;

extern const uint8_t g_1463f0ac0[];


#ifdef __cplusplus
}
#endif
