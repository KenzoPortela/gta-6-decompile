#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146642360 \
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
struct class_146642360_vtbl { FD_SLOTS_class_146642360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146642360_vtbl) == 88, "");
#define FD_FIELDS_class_146642360 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_146642360 { union { struct class_146642360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146642360 
#ifdef __cplusplus
int8_t vf4(); struct class_146642360 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146642360) == 32, "");
struct s_142105090_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142105090_32) == 121, "");

struct class_146642360;


#ifdef __cplusplus
}
#endif
