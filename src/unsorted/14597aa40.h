#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14597aa50_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[39];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14597aa50_0) == 240, "");

struct s_14597aa50_0;

void sub_14597aa40(uint64_t a1, struct s_14597aa50_0 *a2);
struct s_14597aa50_0 *sub_14597aa50(struct s_14597aa50_0 *a1);

#ifdef __cplusplus
}
#endif
