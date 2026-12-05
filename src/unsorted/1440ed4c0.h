#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ed4c0_0 s_141992b00_0

struct s_1440ed4c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ed4c0_32) == 24, "");

struct s_141992b00_0;

void sub_1440ed4c0(struct s_1440ed4c0_0 *a1);
void sub_1440ed660(void *a1);
void *sub_1440ed6e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
