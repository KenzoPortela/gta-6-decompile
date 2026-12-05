#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413650a0_1 s_140096f50_48

#define FD_SLOTS_class_146618130 \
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
    fn_t vf10;
struct class_146618130_vtbl { FD_SLOTS_class_146618130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618130_vtbl) == 88, "");
#define FD_FIELDS_class_146618130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8;
struct class_146618130 { union { struct class_146618130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146618130 
#ifdef __cplusplus
int8_t vf4(struct s_140096f50_48 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146618130) == 32, "");

struct class_146618130;
struct s_140096f50_48;


#ifdef __cplusplus
}
#endif
