#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237ca60_32 s_140054df0_0
#define s_14237ca60_33 s_140063cc0_0

#define FD_SLOTS_class_1461cd650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall;
struct class_1461cd650_vtbl { FD_SLOTS_class_1461cd650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd650_vtbl) == 80, "");
#define FD_FIELDS_class_1461cd650 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1461cd650 { union { struct class_1461cd650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd650 
#ifdef __cplusplus
uint64_t vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd650) == 40, "");

struct class_1461cd650;


#ifdef __cplusplus
}
#endif
