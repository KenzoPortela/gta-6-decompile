#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a80260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a80260_0) == 20, "");
struct s_144a80260_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a80260_32) == 108, "");

struct s_144a80260_0;

uint64_t sub_144a80260(struct s_144a80260_0 *a1);

#ifdef __cplusplus
}
#endif
