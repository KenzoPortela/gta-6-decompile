#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d55610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1176];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d55610_0) == 1200, "");
#define s_143d55610_32 class_146628a10

struct s_143d55610_0;

extern uint64_t g_1492e1cd0;

uint64_t sub_143d55610(struct s_143d55610_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
