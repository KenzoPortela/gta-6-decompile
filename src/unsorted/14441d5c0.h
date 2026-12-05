#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14441d5c0_33 s_14003d350_38

#define FD_SLOTS_class_1466089f0 \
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
struct class_1466089f0_vtbl { FD_SLOTS_class_1466089f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466089f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466089f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; };
struct class_1466089f0 { union { struct class_1466089f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466089f0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466089f0) == 32, "");
struct s_14441d5c0_32 {
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64;
    uint8_t _pad_0x8b8[44];
    union { uint32_t f0x8e4_32; float f0x8e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14441d5c0_32) == 2280, "");

struct class_1466089f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
