#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438197d0_16 s_140006c10_32
#define s_1438197d0_32 s_140006c10_32

struct s_1438197d0_0 {
    uint8_t _pad_0x0[2064];
    uint32_t f0x810_32;
    uint32_t f0x814_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438197d0_0) == 2072, "");

struct s_1438197d0_0;

void sub_1438197d0(struct s_1438197d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
