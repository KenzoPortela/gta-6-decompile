#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ba340_0 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[128];
    uint32_t f0x774_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ba340_0) == 1912, "");

struct s_1455ba340_0;

void sub_1455ba340(struct s_1455ba340_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
