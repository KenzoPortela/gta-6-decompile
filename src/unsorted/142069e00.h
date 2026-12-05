#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142069e00_32 s_140003c30_33
#define s_142069e00_33 s_140532810_33

struct s_142069e00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142069e00_0) == 152, "");

struct s_142069e00_0;

void sub_142069e00(struct s_142069e00_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
