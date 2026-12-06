#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2efa0_1 s_140001440_32
#define s_142d2efa0_33 s_140051d40_34
#define s_142d2efa0_34 s_140001140_32

struct s_142d2efa0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2efa0_32) == 2208, "");

struct s_140001440_32;

uint64_t sub_142d2efa0(void *a1, struct s_142d2efa0_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
