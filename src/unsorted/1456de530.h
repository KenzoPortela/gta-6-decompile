#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456de530_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[86];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456de530_0) == 146, "");

struct s_1456de530_0;

void sub_1456de530(struct s_1456de530_0 *a1);

#ifdef __cplusplus
}
#endif
