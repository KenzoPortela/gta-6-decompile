#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b46b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b46b0_0) == 12, "");

struct s_1455b46b0_0;

void sub_1455b46b0(struct s_1455b46b0_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
