#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141611f20_16 s_140d9c460_0

#define FD_SLOTS_class_146625c60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625c60_vtbl { FD_SLOTS_class_146625c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625c60_vtbl) == 48, "");
#define FD_FIELDS_class_146625c60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146625c60 { union { struct class_146625c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625c60 
#ifdef __cplusplus
uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625c60) == 16, "");

struct class_146625c60;
#define s_1415be210_0 class_1464de9c0
struct class_1464de9c0;
struct s_140d9c460_0;

struct s_141611f20_16 *sub_141611f20(struct s_1415be210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
