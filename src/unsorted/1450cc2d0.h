#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450cc2d0_32 s_1404b6af0_0

struct s_1450cc2d0_0 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450cc2d0_0) == 1784, "");

struct s_1450cc2d0_0;

int8_t sub_1450cc2d0(struct s_1450cc2d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
