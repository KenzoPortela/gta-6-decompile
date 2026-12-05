#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14390b290_32 s_140051d40_34

struct s_14390b290_3 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14390b290_3) == 341, "");
struct s_14390b290_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1373];
    uint8_t f0x58d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14390b290_33) == 1422, "");

struct s_14390b290_3;

void *sub_14390b290(void *a1, uint64_t a2, void *a3, struct s_14390b290_3 *a4);

#ifdef __cplusplus
}
#endif
