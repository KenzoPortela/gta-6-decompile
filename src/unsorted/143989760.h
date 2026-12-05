#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143989760_1 s_14006be10_32

#define FD_SLOTS_class_14651fe30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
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
    fn_t vf19;
struct class_14651fe30_vtbl { FD_SLOTS_class_14651fe30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fe30_vtbl) == 160, "");
#define FD_FIELDS_class_14651fe30 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[87]; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32;
struct class_14651fe30 { union { struct class_14651fe30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fe30 
#ifdef __cplusplus
struct class_14651fe30 * ctor(struct s_14006be10_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fe30) == 132, "");

struct class_14651fe30;
struct s_14006be10_32;

extern const uint8_t g_14651fe30[];


#ifdef __cplusplus
}
#endif
