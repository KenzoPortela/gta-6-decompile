#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14337e1e0_0 s_1400016d0_33
#define s_14337e1e0_33 s_140069d60_32
#define s_14337e1e0_34 s_140395ba0_33
#define s_14337e1e0_35 s_14001b020_1
#define s_14337e1e0_36 s_140013a90_34
#define s_14337e1e0_37 s_140003c30_33
#define s_14337e1e0_38 s_1400019e0_34

struct s_14337e3d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337e3d0_0) == 44, "");
#define s_14337e1e0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14337e3d0_0;

void sub_14337e1e0(struct s_14337e1e0_0 *a1);
void sub_14337e3d0(struct s_14337e3d0_0 *a1);

#ifdef __cplusplus
}
#endif
