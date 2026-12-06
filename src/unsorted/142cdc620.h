#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634ea80 \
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
struct class_14634ea80_vtbl { FD_SLOTS_class_14634ea80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ea80_vtbl) == 168, "");
#define FD_FIELDS_class_14634ea80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14634ea80 { union { struct class_14634ea80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ea80 
#ifdef __cplusplus
struct class_14634ea80 * ctor(); struct s_14020b720_32 * vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ea80) == 16, "");

struct class_14634ea80;

struct class_14634ea80 *sub_142cdc620(void);

#ifdef __cplusplus
}
#endif
