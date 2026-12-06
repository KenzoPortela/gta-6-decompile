#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ecfd90_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ecfd90_1) == 56, "");

struct s_143ecfd90_1;

void *sub_143ecfd50(void);
void sub_143ecfd80(uint64_t a1, void *a2);
uint64_t sub_143ecfd90(uint64_t a1, struct s_143ecfd90_1 *a2);
void *sub_143ecfe20(void *a1);

#ifdef __cplusplus
}
#endif
