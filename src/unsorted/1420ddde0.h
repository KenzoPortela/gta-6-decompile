#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661fb70 \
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
    fn_t vf11;
struct class_14661fb70_vtbl { FD_SLOTS_class_14661fb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661fb70_vtbl) == 96, "");
#define FD_FIELDS_class_14661fb70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19]; \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14661fb70 { union { struct class_14661fb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661fb70 
#ifdef __cplusplus
int8_t vf11(struct s_1403504e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661fb70) == 56, "");

struct class_14661fb70;

extern const uint8_t g_14661fb70[];

struct class_14661fb70 *sub_1420ddde0(void);

#ifdef __cplusplus
}
#endif
