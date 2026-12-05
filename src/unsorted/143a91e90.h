#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a91f20_0 s_1405fdec0_35

struct s_143a91e90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a91e90_32) == 16, "");

struct s_1405fdec0_35;

int32_t sub_143a91e90(uint32_t a1, void *a2, void *a3, void *a4);
int32_t sub_143a91f20(struct s_143a91f20_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
