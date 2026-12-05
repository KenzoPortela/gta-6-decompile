#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458ae790_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ae790_0) == 76, "");

struct s_1458ae790_0;

void sub_1458ae780(uint64_t a1, struct s_1458ae790_0 *a2);
struct s_1458ae790_0 *sub_1458ae790(struct s_1458ae790_0 *a1);

#ifdef __cplusplus
}
#endif
