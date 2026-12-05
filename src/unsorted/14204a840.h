#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146355420 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146355420_vtbl { FD_SLOTS_class_146355420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146355420_vtbl) == 88, "");
#define FD_FIELDS_class_146355420 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[19]; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t _pad_0x22[2]; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_146355420 { union { struct class_146355420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146355420 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146355420 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146355420) == 72, "");
struct s_14204a840_32 {
    uint8_t _pad_0x0[3944];
    uint8_t f0xf68_8;
    uint8_t f0xf69_8;
    uint8_t _pad_0xf6a[2];
    uint32_t f0xf6c_32;
    uint32_t f0xf70_32;
    uint32_t f0xf74_32;
    uint64_t f0xf78_64;
    uint32_t f0xf80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204a840_32) == 3972, "");

struct class_146355420;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
