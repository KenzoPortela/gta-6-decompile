#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e92400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92400_0) == 16, "");
struct s_142e92400_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92400_32) == 80, "");

struct s_142e92400_0;

uint64_t sub_142e92400(struct s_142e92400_0 *a1);

#ifdef __cplusplus
}
#endif
