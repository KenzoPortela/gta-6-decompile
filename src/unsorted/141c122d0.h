#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c122d0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c122d0_0) == 128, "");

struct s_141c122d0_0;

void sub_141c122d0(struct s_141c122d0_0 *a1);
void sub_141c12310(void *a1, void *a2, int64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
