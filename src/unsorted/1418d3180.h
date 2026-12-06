#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d3180_16 s_140001440_32
#define s_1418d31d0_0 s_140064f50_2
#define s_1418d31d0_1 s_140064f50_2

#define FD_SLOTS_class_146364970 \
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
struct class_146364970_vtbl { FD_SLOTS_class_146364970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146364970_vtbl) == 168, "");
#define FD_FIELDS_class_146364970 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146364970 { union { struct class_146364970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146364970 
#ifdef __cplusplus
struct s_140001440_32 * vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146364970) == 48, "");

struct class_146364970;
struct s_14004dc20_0;
struct s_140001440_32;
struct s_140064f50_2;
struct s_140064f50_2;

uint64_t sub_1418d31d0(struct s_1418d31d0_0 *a1, struct s_1418d31d0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
