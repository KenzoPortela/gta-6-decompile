#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430da3a0_0 {
    uint8_t _pad_0x0[272];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[3];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da3a0_0) == 280, "");

struct s_1430da3a0_0;

void sub_1430da3a0(struct s_1430da3a0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
