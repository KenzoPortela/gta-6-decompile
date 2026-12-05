#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14493a1d0_32 s_14001cf40_32

struct s_14493a1d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14493a1d0_0) == 24, "");

struct s_14493a1d0_0;

int8_t sub_14493a1d0(struct s_14493a1d0_0 *a1, void *a2, uint8_t a3);
uint128_t sub_14493a900(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
