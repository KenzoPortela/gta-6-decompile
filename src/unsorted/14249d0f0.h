#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14249d0f0_1 {
    uint8_t _pad_0x0[74388];
    uint8_t f0x12294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249d0f0_1) == 74389, "");

struct s_14249d0f0_1;

extern uint8_t g_14760e1f1;
extern uint32_t g_14760e1f4;

uint64_t sub_14249d0f0(uint8_t a1, struct s_14249d0f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
