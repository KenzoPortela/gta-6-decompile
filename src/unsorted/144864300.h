#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144864300_1 s_1400016d0_33
#define s_144864300_32 s_14006bd80_33
#define s_144864300_33 s_1400f9050_37
#define s_144864300_34 s_140014c20_0

#define FD_SLOTS_class_146683310 \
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
    fn_t vf18;
struct class_146683310_vtbl { FD_SLOTS_class_146683310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683310_vtbl) == 152, "");
#define FD_FIELDS_class_146683310 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32;
struct class_146683310 { union { struct class_146683310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683310 
#ifdef __cplusplus
void vf12(struct s_1400016d0_33 *a2); void vf15(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683310) == 20, "");

struct class_146683310;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
