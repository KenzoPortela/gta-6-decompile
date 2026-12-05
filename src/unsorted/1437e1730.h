#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e1730_32 s_1400262f0_0

struct s_1437e1730_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e1730_0) == 280, "");

struct s_1437e1730_0;

extern uint32_t g_148fe3d68;
extern uint64_t g_149fd6828;

int32_t sub_1437e1730(struct s_1437e1730_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
