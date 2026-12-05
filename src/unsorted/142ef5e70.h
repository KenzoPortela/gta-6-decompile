#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3730 \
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
    fn_t vf10;
struct class_1463a3730_vtbl { FD_SLOTS_class_1463a3730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3730_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3730 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463a3730 { union { struct class_1463a3730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3730 
#ifdef __cplusplus
struct class_1463a3730 * ctor(); struct class_1463a3730 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_140221a80_32 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3730) == 32, "");

struct class_1463a3730;

void sub_142ef5e70(uint64_t a1, struct class_1463a3730 *a2);

#ifdef __cplusplus
}
#endif
