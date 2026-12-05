#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144857a30_0 s_1400fb5b0_0
#define s_144857a30_33 s_141b27f20_34

struct s_144857a30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144857a30_32) == 40, "");

struct s_1400fb5b0_0;

void *sub_144857a30(struct s_144857a30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
