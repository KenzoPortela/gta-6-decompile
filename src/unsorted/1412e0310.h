#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e0310_0 s_1400016d0_33
#define s_1412e05c0_0 s_1400016d0_33
#define s_1412e0310_1 s_1400b2bd0_32
#define s_1412e0310_36 s_1400b2bd0_32
#define s_1412e0540_32 s_1400b2bd0_32
#define s_1412e0540_33 s_1400b2bd0_32
#define s_1412e06a0_33 s_1400b2bd0_32
#define s_1412e06a0_34 s_1400b2bd0_32
#define s_1412e0310_35 s_1400b3550_1
#define s_1412e0540_0 s_1400b3550_1
#define s_1412e06a0_1 s_1400b3550_1
#define s_1412e0310_37 s_1401d85a0_36
#define s_1412e0310_33 s_1400b1780_35
#define s_1412e0540_1 s_14003aff0_32
#define s_1412e06a0_32 s_14003aff0_32
#define s_1412e06a0_36 s_14003aff0_32
#define s_1412e06a0_38 s_140050480_35
#define s_1412e06a0_39 s_14003aff0_32
#define s_141016e80_1 s_1400b3550_1
#define s_1454164a0_2 s_1401eb240_34

struct s_1412e0310_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e0310_32) == 24, "");
struct s_1412e0310_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e0310_34) == 128, "");
struct s_1412e06a0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e06a0_35) == 48, "");
struct s_1412e06a0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e06a0_37) == 24, "");
#define s_1412e0310_38 class_1462e6510

struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b2bd0_32;
struct s_1400b3550_1;
struct s_14003aff0_32;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1401eb240_34;

int32_t sub_1412e0310(struct s_1412e0310_0 *a1, struct s_1412e0310_1 *a2, struct s_1454164a0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
void sub_1412e0540(struct s_1412e0540_0 *a1, struct s_1412e0540_1 *a2, uint64_t a3);
uint64_t sub_1412e05c0(struct s_1412e05c0_0 *a1, struct s_141016e80_1 *a2);
void sub_1412e06a0(void *a1, struct s_1412e06a0_1 *a2);

#ifdef __cplusplus
}
#endif
