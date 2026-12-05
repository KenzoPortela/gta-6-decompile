#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f8ba00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8ba00_32) == 32, "");

extern uint8_t g_14764e388[];
extern uint32_t g_14764e390;

int32_t sub_141f8ba00(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
