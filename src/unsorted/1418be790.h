#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463feb90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463feb90_vtbl { FD_SLOTS_class_1463feb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463feb90_vtbl) == 72, "");
#define FD_FIELDS_class_1463feb90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463feb90 { union { struct class_1463feb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463feb90 
#ifdef __cplusplus
struct class_1463feb90 * ctor(struct class_1463feb90 *a2); struct class_1463feb90 * ctor_2(); struct class_1463feb90 * deleting_dtor(uint32_t a2); struct class_1463feb90 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463feb90) == 32, "");
#define s_1418be7c0_1 class_1463feb90

struct class_1463feb90;

extern const uint8_t g_1463feb90[];


#ifdef __cplusplus
}
#endif
