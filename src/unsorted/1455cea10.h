#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455cea10_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cea10_0) == 24, "");

struct s_1455cea10_0;

struct s_1455cea10_0 *sub_1455cea10(struct s_1455cea10_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
