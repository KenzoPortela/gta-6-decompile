#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205cf50_0 s_1400016d0_33
#define s_14205cf50_32 s_14066ca40_0

struct s_14205cf50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205cf50_1) == 16, "");
#define s_14205cf50_34 class_1463e2240
#define s_14205cf50_33 class_1463e2310

struct s_1400016d0_33;
struct s_14205cf50_1;

void sub_14205cf50(struct s_14205cf50_0 *a1, struct s_14205cf50_1 *a2);

#ifdef __cplusplus
}
#endif
