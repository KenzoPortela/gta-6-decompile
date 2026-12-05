#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389dc70_33 s_1402ca680_0
#define s_14389dc70_34 s_140001440_34
#define s_14389dc70_35 s_140014c60_34

struct s_14389dc70_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389dc70_32) == 290, "");

uint64_t sub_14389dc70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
