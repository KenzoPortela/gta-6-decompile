#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463659d0 \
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
struct class_1463659d0_vtbl { FD_SLOTS_class_1463659d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463659d0_vtbl) == 168, "");
#define FD_FIELDS_class_1463659d0 \
    uint8_t f0x8_8; \
    uint8_t f0x9_8; \
    uint8_t f0xa_8; \
    uint8_t f0xb_8; \
    uint8_t f0xc_8; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[2];
struct class_1463659d0 { union { struct class_1463659d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463659d0 
#ifdef __cplusplus
uint64_t vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463659d0) == 16, "");

struct class_1463659d0;

extern const uint8_t g_1463659d0[];

struct class_1463659d0 *sub_142cc6030(void);

#ifdef __cplusplus
}
#endif
