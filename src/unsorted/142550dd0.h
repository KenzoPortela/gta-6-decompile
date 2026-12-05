#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142550dd0_32 s_140003fc0_36

struct s_142550dd0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550dd0_0) == 48, "");

struct s_1405f0ff0_0;
struct s_142550dd0_0;

extern const uint8_t g_1461fc830[];

uint128_t sub_142550dd0(struct s_142550dd0_0 *a1, uint32_t a2);
uint64_t sub_142550e60(struct s_1405f0ff0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
