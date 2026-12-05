#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fb470_32 s_1400016d0_33
#define s_1440fb470_35 s_1400016d0_33
#define s_1440fb470_36 s_1400b2bd0_32
#define s_1440fb470_37 s_1400b2cf0_1
#define s_1440fb470_0 s_14048d2f0_0
#define s_1440fb470_38 s_14005bce0_43

struct s_1440fb470_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb470_33) == 144, "");
struct s_1440fb470_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb470_34) == 52, "");

struct s_14048d2f0_0;

void sub_1440fb470(struct s_1440fb470_0 *a1);

#ifdef __cplusplus
}
#endif
