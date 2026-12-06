#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a803b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a803b0_0) == 20, "");
struct s_144a803b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a803b0_32) == 156, "");

struct s_144a803b0_0;

uint64_t sub_144a803b0(struct s_144a803b0_0 *a1);

#ifdef __cplusplus
}
#endif
