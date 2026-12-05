#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140180fe0.h"

#define FD_SLOTS_class_146638d80 FD_SLOTS_class_146639ac0
struct class_146638d80_vtbl { FD_SLOTS_class_146638d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638d80_vtbl) == 8, "");
#define FD_FIELDS_class_146638d80 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t f0x40_8;
struct class_146638d80 { union { struct class_146638d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638d80 
#ifdef __cplusplus
struct class_146638d80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638d80) == 65, "");
#define s_141b935d0_0 class_146636690
#define s_141b935d0_32 class_146638d80

#define s_141b935d0_0 class_146636690
struct class_146636690;

void sub_141b935d0(struct s_141b935d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
