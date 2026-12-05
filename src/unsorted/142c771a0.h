#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c771a0_1 s_142c771a0_0

struct s_142c771a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[18];
    uint64_t f0x16_64;
    uint8_t _pad_0x1e[34];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c771a0_0) == 80, "");

struct s_142c771a0_0;
struct s_142c771a0_0;

void sub_142c771a0(struct s_142c771a0_0 *a1, struct s_142c771a0_1 *a2);

#ifdef __cplusplus
}
#endif
