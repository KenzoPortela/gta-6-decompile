#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417183b0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417183b0_32) == 48, "");

struct s_14012e770_0;

uint64_t sub_1417183b0(uint32_t a1, uint16_t a2);
uint64_t sub_1417183f0(struct s_14012e770_0 *a1);

#ifdef __cplusplus
}
#endif
