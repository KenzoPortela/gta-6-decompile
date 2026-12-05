#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b9120_0 s_140163360_0

#define FD_SLOTS_class_1463a2110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2110_vtbl { FD_SLOTS_class_1463a2110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2110_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2110 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463a2110 { union { struct class_1463a2110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2110 
#ifdef __cplusplus
struct class_1463a2110 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2110) == 32, "");

struct class_1463a2110;
struct s_140163360_0;


#ifdef __cplusplus
}
#endif
