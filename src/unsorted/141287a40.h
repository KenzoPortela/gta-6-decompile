#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141287a50_16 s_1400668b0_32

#define FD_SLOTS_class_1464ec310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec310_vtbl { FD_SLOTS_class_1464ec310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec310_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec310 { union { struct class_1464ec310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec310 
#ifdef __cplusplus
uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec310) == 16, "");

struct class_1464ec310;
struct s_1400668b0_32;
#define s_1415be210_0 class_1464de9c0
struct class_1464de9c0;

struct s_141287a50_16 *sub_141287a50(struct s_1415be210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
