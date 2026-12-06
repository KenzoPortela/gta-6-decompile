#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146682e10 \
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
struct class_146682e10_vtbl { FD_SLOTS_class_146682e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682e10_vtbl) == 152, "");
#define FD_FIELDS_class_146682e10 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146682e10 { union { struct class_146682e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682e10 
#ifdef __cplusplus
uint64_t vf16(); void vf13(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682e10) == 21, "");
struct s_144864bf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144864bf0_32) == 64, "");

struct class_146682e10;


#ifdef __cplusplus
}
#endif
