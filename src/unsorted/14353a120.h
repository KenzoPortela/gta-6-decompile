#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14353a120_0 s_1405b2fe0_0
#define s_14353a120_32 s_140001440_34
#define s_14353a120_34 s_14092b620_37
#define s_14353a120_35 s_1410b52d0_34
#define s_14541a640_0 s_1400016d0_33

struct s_14353a120_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353a120_33) == 72, "");

struct s_1405b2fe0_0;
struct s_1400016d0_33;

int32_t sub_14353a120(struct s_14353a120_0 *a1, struct s_14541a640_0 *a2);

#ifdef __cplusplus
}
#endif
