#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd6350_1 s_14001b8c0_0
#define s_142fd6350_33 s_1400027a0_34
#define s_14105cf60_0 s_1400016d0_33

struct s_142fd6350_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd6350_32) == 40, "");

struct s_1400016d0_33;
struct s_14001b8c0_0;

int8_t sub_142fd6350(struct s_14105cf60_0 *a1, struct s_142fd6350_1 *a2);

#ifdef __cplusplus
}
#endif
