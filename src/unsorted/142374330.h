#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cffe0_1 s_1408cfcf0_0
#define s_1408cfcf0_0 s_140007b80_0

struct s_142374330_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142374330_0) == 24, "");

struct s_140007b80_0;
struct s_142374330_0;

uint64_t sub_142374330(struct s_142374330_0 *a1, struct s_1408cffe0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
