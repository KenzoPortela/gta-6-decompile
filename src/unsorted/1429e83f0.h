#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e83f0_32 s_14053dc50_33

struct s_1429e83f0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e83f0_0) == 104, "");

struct s_1429e83f0_0;

int8_t sub_1429e83f0(struct s_1429e83f0_0 *a1);

#ifdef __cplusplus
}
#endif
