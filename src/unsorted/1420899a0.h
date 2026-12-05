#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420899a0_0 {
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64;
    uint16_t f0x468_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420899a0_0) == 1130, "");

struct s_1420899a0_0;

int8_t sub_1420899a0(struct s_1420899a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
