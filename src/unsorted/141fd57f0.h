#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd57f0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[183];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd57f0_2) == 280, "");

struct s_141fd57f0_2;

int32_t sub_141fd57f0(uint64_t a1, uint64_t a2, struct s_141fd57f0_2 *a3);

#ifdef __cplusplus
}
#endif
