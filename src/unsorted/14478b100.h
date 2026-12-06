#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478b100_0 s_1400189b0_35

struct s_14478b100_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b100_1) == 120, "");

struct s_1400189b0_35;
struct s_14478b100_1;

uint64_t sub_14478b100(struct s_14478b100_0 *a1, struct s_14478b100_1 *a2);

#ifdef __cplusplus
}
#endif
