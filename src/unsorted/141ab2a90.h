#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab2aa0_32 s_140001440_34
#define s_141ab2aa0_33 s_140f5f2e0_32
#define s_141ab2aa0_35 s_1400019e0_34

struct s_141ab2aa0_34 {
    uint8_t _pad_0x0[2696];
    uint32_t f0xa88_32;
    uint8_t _pad_0xa8c[52];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[28];
    uint32_t f0xae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab2aa0_34) == 2788, "");

extern uint64_t g_1476d4800;

int8_t sub_141ab2a90(void);
void sub_141ab2aa0(void);

#ifdef __cplusplus
}
#endif
