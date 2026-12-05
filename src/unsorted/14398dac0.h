#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398dac0_32 s_1401a0620_0

struct s_14398dac0_1 {
    uint8_t _pad_0x0[1696];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[24];
    uint8_t f0x6c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398dac0_1) == 1729, "");

struct s_14398dac0_1;

int8_t sub_14398dac0(void *a1, struct s_14398dac0_1 *a2);

#ifdef __cplusplus
}
#endif
