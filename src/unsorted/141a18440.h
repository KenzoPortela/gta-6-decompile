#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a18440_32 s_140454290_32
#define s_141a18440_33 s_140001830_35

struct s_141a18440_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a18440_0) == 40, "");

struct s_141a18440_0;

extern uint8_t g_1499a3ca8[];
extern uint64_t g_1499a3cb0;

uint64_t sub_141a18440(struct s_141a18440_0 *a1);
uint64_t sub_141a184b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
