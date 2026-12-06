#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146662910 \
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
struct class_146662910_vtbl { FD_SLOTS_class_146662910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662910_vtbl) == 176, "");
#define FD_FIELDS_class_146662910 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;
struct class_146662910 { union { struct class_146662910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146662910 
#ifdef __cplusplus
int32_t vf7(struct class_14638e010 *a2, uint128_t a3); struct class_146662910 * vf0(uint32_t a2); uint64_t vf1(uint8_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146662910) == 40, "");
#define s_1446a3370_32 class_146628a10

struct class_146662910;


#ifdef __cplusplus
}
#endif
