#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431802b0_32 s_140001440_32

struct s_1431802b0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[392];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431802b0_0) == 524, "");

struct s_1431802b0_0;

void sub_1431802b0(struct s_1431802b0_0 *a1);

#ifdef __cplusplus
}
#endif
