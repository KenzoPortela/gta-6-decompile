#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7080_vtbl { FD_SLOTS_class_1463d7080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7080_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7080 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[4];
struct class_1463d7080 { union { struct class_1463d7080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7080 
#ifdef __cplusplus
struct class_1463d7080 * ctor(); struct s_1401180c0_34 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7080) == 24, "");

struct class_1463d7080;

struct class_1463d7080 *sub_1431ba4f0(void);

#ifdef __cplusplus
}
#endif
