#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b3800_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[676];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[4];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3800_0) == 768, "");

struct s_1455b3800_0;

extern uint32_t g_147bb7e34;

void sub_1455b3800(struct s_1455b3800_0 *a1);

#ifdef __cplusplus
}
#endif
