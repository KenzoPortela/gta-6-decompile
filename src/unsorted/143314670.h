#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f10c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463f10c0_vtbl { FD_SLOTS_class_1463f10c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f10c0_vtbl) == 64, "");
#define FD_FIELDS_class_1463f10c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[71]; \
    uint32_t f0x50_32; \
    uint8_t f0x54_8; \
    uint8_t _pad_0x55[11];
struct class_1463f10c0 { union { struct class_1463f10c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f10c0 
#ifdef __cplusplus
struct class_1463f10c0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f10c0 * deleting_dtor(uint32_t a2); struct class_1463f10c0 * sub_145738870(void *a2); struct class_1463f10c0 * sub_145738880(void *a2); struct class_1463f10c0 * sub_145738890(void *a2); uint128_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f10c0) == 96, "");

struct class_1463f10c0;

extern const uint8_t g_1463f10c0[];


#ifdef __cplusplus
}
#endif
