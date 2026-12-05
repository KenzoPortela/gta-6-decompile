#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b1b60_0 s_14004c170_33
#define s_1453b1ba0_1 s_1450e3700_33
#define s_1453b1ba0_32 s_14017f470_34
#define s_1453b1ba0_34 s_14003aff0_32

struct s_1453b1ba0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ba0_0) == 100, "");
struct s_1453b1ba0_3 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[24];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ba0_3) == 168, "");
struct s_1453b1ba0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ba0_33) == 24, "");
#define s_1453b1ba0_2 class_1466d0d20

struct s_14004c170_33;
struct s_1453b1ba0_0;
struct s_1450e3700_33;
#define s_1453b1ba0_2 class_1466d0d20
struct class_1466d0d20;
struct s_1453b1ba0_3;

void sub_1453b1b60(struct s_1453b1b60_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint64_t a5, uint64_t a6);
void sub_1453b1ba0(struct s_1453b1ba0_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
