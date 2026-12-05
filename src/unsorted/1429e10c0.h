#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e10c0_0 s_140001440_32
#define s_1429e10c0_33 s_1400ff250_0

struct s_1429e10c0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e10c0_32) == 4232, "");

struct s_140001440_32;

int8_t sub_1429e10c0(struct s_1429e10c0_0 *a1);

#ifdef __cplusplus
}
#endif
