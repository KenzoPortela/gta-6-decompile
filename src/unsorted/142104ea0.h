#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142104ea0_33 s_14003d350_38
#define s_142104ea0_34 s_140051d40_34

#define FD_SLOTS_class_146642420 \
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
struct class_146642420_vtbl { FD_SLOTS_class_146642420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146642420_vtbl) == 88, "");
#define FD_FIELDS_class_146642420 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146642420 { union { struct class_146642420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146642420 
#ifdef __cplusplus
int8_t vf4(); struct class_146642420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146642420) == 24, "");
struct s_142104ea0_32 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
    uint8_t _pad_0xbc0[8];
    uint64_t f0xbc8_64;
    uint8_t _pad_0xbd0[4];
    union { uint32_t f0xbd4_32; float f0xbd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142104ea0_32) == 3032, "");

struct class_146642420;


#ifdef __cplusplus
}
#endif
