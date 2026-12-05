#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389ddd0_33 s_14322ae00_0
#define s_14389ddd0_34 s_1400019e0_34

struct s_14389ddd0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389ddd0_32) == 290, "");

uint64_t sub_14389ddd0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
