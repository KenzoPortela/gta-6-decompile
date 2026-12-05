#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a08d0_1 s_14055b390_1
#define s_1415a08d0_32 s_140001440_34

#define FD_SLOTS_class_146367fc0 \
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
struct class_146367fc0_vtbl { FD_SLOTS_class_146367fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146367fc0_vtbl) == 168, "");
#define FD_FIELDS_class_146367fc0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146367fc0 { union { struct class_146367fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146367fc0 
#ifdef __cplusplus
void vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146367fc0) == 16, "");
struct s_1415a0960_0 {
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[12];
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0960_0) == 500, "");

struct class_146367fc0;
struct s_14055b390_1;
struct s_1415a0960_0;

void sub_1415a0960(struct s_1415a0960_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
