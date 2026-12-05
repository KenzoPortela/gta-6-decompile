#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141558fc0_0 s_140450eb0_36

#define FD_SLOTS_class_146319e90 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146319e90_vtbl { FD_SLOTS_class_146319e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319e90_vtbl) == 176, "");
#define FD_FIELDS_class_146319e90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146319e90 { union { struct class_146319e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319e90 
#ifdef __cplusplus
struct class_146319e90 * vf5(uint32_t a2); void vf7(struct s_140450eb0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319e90) == 32, "");

struct class_146319e90;
struct s_1401d6340_0;
struct s_140450eb0_36;

void sub_141558fc0(struct s_141558fc0_0 *a1, struct s_1401d6340_0 *a2);

#ifdef __cplusplus
}
#endif
