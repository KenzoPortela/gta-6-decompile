#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a2190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2190_vtbl { FD_SLOTS_class_1463a2190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2190_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2190 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463a2190 { union { struct class_1463a2190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2190 
#ifdef __cplusplus
struct class_1463a2190 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2190) == 24, "");

struct class_1463a2190;

void sub_142efbc00(uint64_t a1, struct class_1463a2190 *a2);

#ifdef __cplusplus
}
#endif
