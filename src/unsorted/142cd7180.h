#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14635f660 \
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
struct class_14635f660_vtbl { FD_SLOTS_class_14635f660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f660_vtbl) == 168, "");
#define FD_FIELDS_class_14635f660 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[22];
struct class_14635f660 { union { struct class_14635f660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635f660 
#ifdef __cplusplus
struct s_1400016d0_33 * vf19(struct s_142cd7250_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635f660) == 64, "");

struct class_14635f660;

extern const uint8_t g_14635f660[];

struct class_14635f660 *sub_142cd7180(void);
void sub_142cd71d0(uint64_t a1, struct class_14635f660 *a2);

#ifdef __cplusplus
}
#endif
