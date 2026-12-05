#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b66d10_32 s_1402a4600_36

struct s_143b66d10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b66d10_0) == 241, "");

struct s_143b66d10_0;

void sub_143b66d10(struct s_143b66d10_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
