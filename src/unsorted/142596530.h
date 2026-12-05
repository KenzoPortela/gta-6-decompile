#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142596530_0 {
    uint8_t _pad_0x0[89968];
    uint64_t f0x15f70_64;
    uint8_t _pad_0x15f78[16];
    uint64_t f0x15f88_64;
    uint8_t _pad_0x15f90[16];
    uint64_t f0x15fa0_64;
    uint8_t _pad_0x15fa8[16];
    uint64_t f0x15fb8_64;
    uint8_t _pad_0x15fc0[16];
    uint64_t f0x15fd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142596530_0) == 90072, "");

struct s_142596530_0;

int8_t sub_142596530(struct s_142596530_0 *a1);

#ifdef __cplusplus
}
#endif
