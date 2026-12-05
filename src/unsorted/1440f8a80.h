#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f8a80_1 s_1400016d0_33
#define s_1440f8a80_32 s_1400016d0_33
#define s_1440f8a80_33 s_1400044d0_32
#define s_1440f8a80_34 s_142e9c770_32
#define s_1440f8a80_35 s_1401af390_32
#define s_1440f8a80_40 s_1400065c0_32
#define s_1440f8a80_41 s_140082570_33
#define s_1440f8a80_42 s_1400b3230_40

struct s_1440f8a80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a80_0) == 48, "");
struct s_1440f8a80_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a80_37) == 144, "");
struct s_1440f8a80_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a80_38) == 40, "");
struct s_1440f8a80_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8a80_39) == 48, "");
#define s_1440f8a80_36 class_1463e5de0

struct s_1440f8a80_0;
struct s_1400016d0_33;

void sub_1440f8a80(struct s_1440f8a80_0 *a1, struct s_1440f8a80_1 *a2);

#ifdef __cplusplus
}
#endif
