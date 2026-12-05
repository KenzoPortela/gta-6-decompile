#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d56d20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[8];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d56d20_0) == 736, "");

struct s_143d56d20_0;

void sub_143d56d20(struct s_143d56d20_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
