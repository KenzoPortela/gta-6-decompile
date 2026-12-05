#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c86590_16 s_140148d10_119

struct s_1421c3a50_2 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c3a50_2) == 184, "");

struct s_140148d10_119;
struct s_1421c3a50_2;

struct s_141c86590_16 *sub_1421c3a50(uint32_t a1, void *a2, struct s_1421c3a50_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
