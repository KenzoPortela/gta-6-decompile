#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14157f3c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[39];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f3c0_0) == 124, "");

struct s_14157f3c0_0;

void sub_14157f3b0(uint64_t a1, struct s_14157f3c0_0 *a2);
struct s_14157f3c0_0 *sub_14157f3c0(struct s_14157f3c0_0 *a1);

#ifdef __cplusplus
}
#endif
