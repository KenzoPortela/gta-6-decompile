#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141743ce0_32 s_1400016d0_33
#define s_141743ce0_33 s_1400016d0_33

#define FD_SLOTS_class_146361810 \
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
struct class_146361810_vtbl { FD_SLOTS_class_146361810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146361810_vtbl) == 176, "");
#define FD_FIELDS_class_146361810 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146361810 { union { struct class_146361810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146361810 
#ifdef __cplusplus
void vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146361810) == 24, "");
struct s_141743ce0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ce0_34) == 96, "");

struct class_146361810;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
