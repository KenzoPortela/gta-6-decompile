#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144d940_0 s_14144d810_0
#define s_14144d920_32 s_14001b020_1
#define s_14144d940_32 s_14000b830_32

struct s_14144d810_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[532];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_0) == 552, "");
struct s_14144d810_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_32) == 1096, "");
struct s_14144d810_33 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_33) == 2328, "");
struct s_14144d810_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_34) == 1096, "");
struct s_14144d810_35 {
    uint8_t _pad_0x0[2304];
    uint64_t f0x900_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_35) == 2312, "");
struct s_14144d810_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_36) == 1096, "");
struct s_14144d810_37 {
    uint8_t _pad_0x0[2312];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_37) == 2320, "");
struct s_14144d810_38 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_38) == 1096, "");
struct s_14144d810_39 {
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_39) == 2296, "");
struct s_14144d810_40 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_40) == 1096, "");
struct s_14144d810_41 {
    uint8_t _pad_0x0[2328];
    uint64_t f0x918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_41) == 2336, "");
struct s_14144d810_42 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_42) == 1096, "");
struct s_14144d810_43 {
    uint8_t _pad_0x0[2296];
    uint64_t f0x8f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d810_43) == 2304, "");
struct s_14144d940_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[68];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d940_33) == 284, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14144d810_0;
struct s_14144d810_0;

int32_t sub_14144d810(struct s_14144d810_0 *a1);
int32_t sub_14144d920(struct s_140054d50_0 *a1, void *a2);
void sub_14144d940(struct s_14144d940_0 *a1);

#ifdef __cplusplus
}
#endif
