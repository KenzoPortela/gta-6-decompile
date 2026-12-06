#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9ae00_0 s_140005030_32

#define FD_SLOTS_class_1463f1ac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463f1ac0_vtbl { FD_SLOTS_class_1463f1ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1ac0_vtbl) == 104, "");
#define FD_FIELDS_class_1463f1ac0
struct class_1463f1ac0 { union { struct class_1463f1ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1ac0 
#ifdef __cplusplus
struct class_1463f1ac0 * ctor(); struct class_1463f1ac0 * deleting_dtor(uint32_t a2); uint128_t vf12(); uint64_t vf10(uint32_t a2); uint64_t vf11(uint32_t a2); uint64_t vf2(int32_t a2); uint64_t vf4(); void vf1(uint32_t a2); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1ac0) == 8, "");
#define s_141c9ade0_0 class_1463f1b30

struct class_1463f1b30;
struct s_140005030_32;

extern const uint8_t g_1463f1b30[];
extern const uint8_t g_1463f2840[];

int32_t sub_141c9ade0(struct class_1463f1b30 *a1, uint8_t a2);
struct s_141c9ae00_0 *sub_141c9ae00(struct s_141c9ae00_0 *a1);

#ifdef __cplusplus
}
#endif
