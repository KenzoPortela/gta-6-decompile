#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145848530_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145848530_0) == 48, "");

struct s_145848530_0;

void sub_145848520(uint64_t a1, struct s_145848530_0 *a2);
struct s_145848530_0 *sub_145848530(struct s_145848530_0 *a1);

#ifdef __cplusplus
}
#endif
