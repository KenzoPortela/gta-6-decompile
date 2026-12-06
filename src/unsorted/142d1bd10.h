#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d1bd10_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1bd10_2) == 280, "");

struct s_142d1bd10_2;

uint64_t class_1463765a0__vf10(uint64_t a1, uint64_t a2, struct s_142d1bd10_2 *a3);

#ifdef __cplusplus
}
#endif
