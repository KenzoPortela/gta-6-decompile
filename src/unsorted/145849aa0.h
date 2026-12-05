#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145849ab0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849ab0_0) == 32, "");

struct s_145849ab0_0;

void sub_145849aa0(uint64_t a1, struct s_145849ab0_0 *a2);
struct s_145849ab0_0 *sub_145849ab0(struct s_145849ab0_0 *a1);

#ifdef __cplusplus
}
#endif
