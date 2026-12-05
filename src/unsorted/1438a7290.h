#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a7290_1 s_140745600_32

struct s_1438a7290_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a7290_0) == 500, "");

struct s_1438a7290_0;
struct s_140745600_32;

uint64_t sub_1438a7290(struct s_1438a7290_0 *a1, struct s_1438a7290_1 *a2);

#ifdef __cplusplus
}
#endif
