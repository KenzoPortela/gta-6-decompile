#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211c720_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211c720_0) == 53, "");

struct s_14211c720_0;

void sub_14211c720(struct s_14211c720_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
