#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146360160 \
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
struct class_146360160_vtbl { FD_SLOTS_class_146360160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146360160_vtbl) == 168, "");
#define FD_FIELDS_class_146360160 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[54]; \
    uint64_t f0x48_64;
struct class_146360160 { union { struct class_146360160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146360160 
#ifdef __cplusplus
struct class_146360160 * ctor(); void vf19(struct s_142cd4f60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146360160) == 80, "");

struct class_146360160;

struct class_146360160 *sub_142cd4f00(void);

#ifdef __cplusplus
}
#endif
