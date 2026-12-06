#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448649b0_34 s_1400ca9a0_35
#define s_144864a90_32 s_1400ca9a0_35
#define s_14183b4c0_0 s_1400016d0_33

#define FD_SLOTS_class_146682eb0 \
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
    fn_t vf18;
struct class_146682eb0_vtbl { FD_SLOTS_class_146682eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682eb0_vtbl) == 152, "");
#define FD_FIELDS_class_146682eb0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[12]; \
    uint8_t f0x48_8;
struct class_146682eb0 { union { struct class_146682eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682eb0 
#ifdef __cplusplus
uint64_t vf15(struct s_1400016d0_33 *a2); void vf12(struct s_1400016d0_33 *a2); void vf9(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682eb0) == 73, "");
struct s_1448649b0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448649b0_33) == 64, "");
struct s_144864a90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144864a90_0) == 64, "");
#define s_144864940_32 class_1461d96f0
#define s_1448649b0_32 class_1461d96f0

struct class_146682eb0;
#define s_1414e4fc0_0 class_1461d96f0
struct class_1461d96f0;
struct s_1400016d0_33;
struct s_144864a90_0;

void sub_144864a90(struct s_144864a90_0 *a1, struct s_1414e4fc0_0 *a2);

#ifdef __cplusplus
}
#endif
