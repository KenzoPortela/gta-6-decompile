#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e06e50_1 s_140001550_33
#define s_142e06e50_32 s_141c06490_0
#define s_142e06e50_33 s_140001440_34
#define s_142e06e50_34 s_1400019e0_34

struct s_142e06e50_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[196];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e06e50_0) == 232, "");

struct s_142e06e50_0;
struct s_140001550_33;

void sub_142e06e50(struct s_142e06e50_0 *a1, struct s_142e06e50_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
