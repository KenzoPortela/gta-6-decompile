#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437fe030_32 s_1400095e0_32
#define s_1437fe030_33 s_1400019e0_34

struct s_1437fe030_0 {
    uint8_t _pad_0x0[2160];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe030_0) == 2168, "");

struct s_1437fe030_0;

uint64_t sub_1437fe030(struct s_1437fe030_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
