#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b3850_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[752];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3850_0) == 780, "");

struct s_1455b3850_0;

extern uint32_t g_147bb7e40;

void sub_1455b3850(struct s_1455b3850_0 *a1);

#ifdef __cplusplus
}
#endif
