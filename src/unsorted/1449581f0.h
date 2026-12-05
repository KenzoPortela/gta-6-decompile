#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449581f0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[10];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449581f0_2) == 44, "");

struct s_1449581f0_2;

int8_t sub_1449581f0(uint64_t a1, uint64_t a2, struct s_1449581f0_2 *a3);

#ifdef __cplusplus
}
#endif
