#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142006b10_3 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[402];
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142006b10_3) == 455, "");

struct s_142006b10_3;

int32_t sub_142006b10(uint32_t a1, uint32_t a2, uint32_t a3, struct s_142006b10_3 *a4);

#ifdef __cplusplus
}
#endif
