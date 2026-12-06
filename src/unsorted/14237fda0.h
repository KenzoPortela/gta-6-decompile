#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237fda0_32 s_1400095e0_35
#define s_14237fda0_33 s_140004ce0_1

#define FD_SLOTS_class_1461cd350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cd350_vtbl { FD_SLOTS_class_1461cd350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd350_vtbl) == 48, "");
#define FD_FIELDS_class_1461cd350 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1461cd350 { union { struct class_1461cd350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd350 
#ifdef __cplusplus
struct class_1461cd350 * ctor(uint64_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd350) == 32, "");

struct class_1461cd350;


#ifdef __cplusplus
}
#endif
