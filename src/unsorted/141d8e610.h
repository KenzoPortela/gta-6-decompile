#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ebd20 \
    fn_t vf0; \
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
    fn_t vf11;
struct class_1463ebd20_vtbl { FD_SLOTS_class_1463ebd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebd20_vtbl) == 96, "");
#define FD_FIELDS_class_1463ebd20 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463ebd20 { union { struct class_1463ebd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebd20 
#ifdef __cplusplus
struct class_1463ebd20 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebd20) == 20, "");
#define s_141d8e610_32 class_146628a10

void sub_141d8e610(void *a1);

#ifdef __cplusplus
}
#endif
