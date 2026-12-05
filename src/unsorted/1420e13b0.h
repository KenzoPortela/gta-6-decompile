#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146618c70 \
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
struct class_146618c70_vtbl { FD_SLOTS_class_146618c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618c70_vtbl) == 88, "");
#define FD_FIELDS_class_146618c70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146618c70 { union { struct class_146618c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146618c70 
#ifdef __cplusplus
int8_t vf4(struct s_1420e13b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146618c70) == 24, "");
struct s_1420e13b0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e13b0_1) == 88, "");
struct s_1420e13b0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e13b0_32) == 212, "");
struct s_1420e13b0_33 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34560];
    uint32_t f0xb25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e13b0_33) == 45664, "");

struct class_146618c70;
struct s_1420e13b0_1;


#ifdef __cplusplus
}
#endif
