#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418fa4e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fa4e0_32) == 36, "");

extern uint8_t g_147bc4ef8[];
extern uint32_t g_147bc4efc;
extern uint64_t g_147bc4f00;

void sub_1418fa4d0(uint32_t a1);
void sub_1418fa4e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
