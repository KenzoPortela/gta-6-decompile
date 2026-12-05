#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175cfd0_0 s_14175ce30_0

struct s_14175cfd0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cfd0_32) == 32, "");

struct s_14175ce30_0;

extern uint8_t g_149e25638[];
extern uint32_t g_149e2563c;
extern uint64_t g_149e25640;

uint64_t sub_14175cfd0(struct s_14175cfd0_0 *a1);

#ifdef __cplusplus
}
#endif
