#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142114ff0_32 s_140001440_32
#define s_142114ff0_33 s_14000bb80_33

struct s_142114ff0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142114ff0_0) == 32, "");

struct s_142114ff0_0;

int32_t sub_142114ff0(struct s_142114ff0_0 *a1);

#ifdef __cplusplus
}
#endif
