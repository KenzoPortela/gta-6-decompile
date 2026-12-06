#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463668d0 \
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
    fn_t vf20;
struct class_1463668d0_vtbl { FD_SLOTS_class_1463668d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463668d0_vtbl) == 168, "");
#define FD_FIELDS_class_1463668d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[2]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_1463668d0 { union { struct class_1463668d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463668d0 
#ifdef __cplusplus
void vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463668d0) == 24, "");

struct class_1463668d0;

extern const uint8_t g_1463668d0[];

struct class_1463668d0 *sub_142cc3830(void);

#ifdef __cplusplus
}
#endif
