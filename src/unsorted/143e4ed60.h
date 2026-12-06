#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4ed60_1 s_140aacd50_33
#define s_143e4ef30_0 s_140244da0_34

#define FD_SLOTS_class_14655bd80 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655bd80_vtbl { FD_SLOTS_class_14655bd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bd80_vtbl) == 16, "");
#define FD_FIELDS_class_14655bd80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14655bd80 { union { struct class_14655bd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bd80 
#ifdef __cplusplus
uint64_t vf1(struct s_140aacd50_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bd80) == 24, "");
struct s_143e4eda0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4eda0_0) == 124, "");
struct s_143e4eda0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4eda0_32) == 32, "");
struct s_143e4eda0_33 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
    uint64_t f0x718_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4eda0_33) == 1824, "");

struct class_14655bd80;
struct s_140aacd50_33;
struct s_143e4eda0_0;
struct s_140244da0_34;

int8_t sub_143e4eda0(struct s_143e4eda0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_143e4ef30(struct s_143e4ef30_0 *a1);

#ifdef __cplusplus
}
#endif
