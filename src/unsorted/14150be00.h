#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14150be00_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[9];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150be00_0) == 178, "");

struct s_14150be00_0;

void sub_14150be00(struct s_14150be00_0 *a1);

#ifdef __cplusplus
}
#endif
