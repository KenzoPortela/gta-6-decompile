#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e88d0_0 s_1400016d0_33
#define s_1451e88d0_35 s_1400016d0_33
#define s_1451e88d0_32 s_141d50860_33
#define s_1451e88d0_36 s_1401148f0_33
#define s_1451e88d0_37 s_140bc2050_34
#define s_1451e88d0_38 s_1400df830_33
#define s_1451e88d0_39 s_140003fc0_36

struct s_1451e88d0_33 {
    uint8_t _pad_0x0[28288];
    uint64_t f0x6e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e88d0_33) == 28296, "");
struct s_1451e88d0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e88d0_34) == 56, "");

struct s_1400016d0_33;

void sub_1451e88d0(struct s_1451e88d0_0 *a1);

#ifdef __cplusplus
}
#endif
