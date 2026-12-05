#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146202400 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146202400_vtbl { FD_SLOTS_class_146202400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202400_vtbl) == 16, "");
#define FD_FIELDS_class_146202400 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146202400 { union { struct class_146202400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202400 
#ifdef __cplusplus
struct class_146202400 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202400) == 24, "");
struct s_1425c6590_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c6590_0) == 80, "");

struct s_1425c6590_0;

void sub_1425c6580(uint64_t a1, struct s_1425c6590_0 *a2);
void sub_1425c6590(struct s_1425c6590_0 *a1);

#ifdef __cplusplus
}
#endif
