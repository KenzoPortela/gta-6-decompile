#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faa590_0 s_1400016d0_33

struct s_141faa590_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[39];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa590_1) == 92, "");

struct s_1400016d0_33;
struct s_141faa590_1;

void sub_141faa590(struct s_141faa590_0 *a1, struct s_141faa590_1 *a2);

#ifdef __cplusplus
}
#endif
