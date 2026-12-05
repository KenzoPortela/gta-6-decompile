#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141472e40_1 s_1408dcc90_33
#define s_141472e40_32 s_140001440_32

struct s_141472e40_0 {
    uint8_t _pad_0x0[3092];
    uint32_t f0xc14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472e40_0) == 3096, "");

struct s_141472e40_0;
struct s_1408dcc90_33;

extern const uint8_t g_1466e2508[];

void sub_141472e40(struct s_141472e40_0 *a1, struct s_141472e40_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
