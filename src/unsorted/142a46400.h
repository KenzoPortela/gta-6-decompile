#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631a710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14631a710_vtbl { FD_SLOTS_class_14631a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a710_vtbl) == 48, "");
#define FD_FIELDS_class_14631a710 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14631a710 { union { struct class_14631a710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a710 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, uint32_t a3, struct s_140007b80_0 *a4); struct class_14631a710 * vf0(uint32_t a2); void vf4(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a710) == 32, "");

struct class_14631a710;

extern const uint8_t g_14631a710[];

void sub_142a46400(uint64_t a1, struct class_14631a710 *a2);

#ifdef __cplusplus
}
#endif
