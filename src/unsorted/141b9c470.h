#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9c490_35 s_1400016d0_33
#define s_141b9c490_1 s_141a1b4e0_0
#define s_141b9c490_32 s_141a1b4e0_0
#define s_141b9c490_34 s_141a1b4e0_32
#define s_141b9c490_33 s_141a1b4e0_33
#define s_141b9c490_36 s_141a1b4e0_33
#define s_141b9c490_0 s_141b9c470_0
#define s_141b9c490_39 s_14002dec0_2

struct s_141b9c470_0 {
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[51];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c470_0) == 128, "");
struct s_141b9c490_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c490_2) == 29, "");
struct s_141b9c490_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c490_37) == 48, "");
struct s_141b9c490_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c490_38) == 24, "");

struct s_141b9c470_0;
struct s_141b9c470_0;
struct s_141a1b4e0_0;
struct s_141b9c490_2;

int32_t sub_141b9c470(struct s_141b9c470_0 *a1, struct s_141b9c490_2 *a2);
int32_t sub_141b9c490(struct s_141b9c490_0 *a1, struct s_141b9c490_1 *a2, struct s_141b9c490_2 *a3);

#ifdef __cplusplus
}
#endif
