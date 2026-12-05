#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bd3350_34 s_1400598b0_0
#define s_142bd3350_33 s_140007b80_0

struct s_142bd3350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd3350_0) == 40, "");
struct s_142bd3350_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd3350_32) == 168, "");

struct s_142bd3350_0;

int32_t sub_142bd3350(struct s_142bd3350_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
