#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457d6380_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d6380_0) == 32, "");

struct s_1457d6380_0;

uint64_t sub_1457d6380(struct s_1457d6380_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
