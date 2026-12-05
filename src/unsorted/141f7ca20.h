#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7ca20_0 s_1400016d0_33
#define s_141f7ca20_33 s_1400554e0_0

struct s_141f7ca20_32 {
    uint8_t _pad_0x0[7424];
    uint64_t f0x1d00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7ca20_32) == 7432, "");

struct s_1400016d0_33;

int8_t sub_141f7ca20(struct s_141f7ca20_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
