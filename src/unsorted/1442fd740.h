#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fd740_32 s_140001440_32

struct s_1442fd740_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd740_0) == 17, "");

struct s_1442fd740_0;

extern uint32_t g_14aaec048;

void sub_1442fd740(struct s_1442fd740_0 *a1);

#ifdef __cplusplus
}
#endif
