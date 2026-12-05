#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3e90_vtbl { FD_SLOTS_class_1463a3e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e90_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3e90 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1463a3e90 { union { struct class_1463a3e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3e90 
#ifdef __cplusplus
struct class_1463a3e90 * ctor(); uint64_t vf2(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3e90) == 64, "");

struct class_1463a3e90;

void sub_142ef03b0(uint64_t a1, struct class_1463a3e90 *a2);

#ifdef __cplusplus
}
#endif
