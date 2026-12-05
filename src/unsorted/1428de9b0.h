#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428de9b0_1 {
    uint8_t _pad_0x0[1896];
    uint64_t f0x768_64;
    uint8_t _pad_0x770[2];
    uint16_t f0x772_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428de9b0_1) == 1908, "");

struct s_1428de9b0_1;

void sub_1428de9b0(uint64_t a1, struct s_1428de9b0_1 *a2);

#ifdef __cplusplus
}
#endif
