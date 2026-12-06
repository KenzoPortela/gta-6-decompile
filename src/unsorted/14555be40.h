#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555be40_32 s_141f6bc90_32

struct s_14555be40_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555be40_2) == 16, "");

struct s_14555be40_2;

uint64_t sub_14555be40(void *a1, void *a2, struct s_14555be40_2 *a3);

#ifdef __cplusplus
}
#endif
