#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ab31f0_1 s_1400016d0_33
#define s_142ab31f0_0 s_140001550_33
#define s_142ab31f0_33 s_140080cb0_32
#define s_142ab31f0_34 s_1400019e0_34
#define s_142ab31f0_35 s_140001440_32

struct s_142ab31f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab31f0_32) == 2288, "");

struct s_140001550_33;
struct s_1400016d0_33;

extern uint8_t g_147bd1470;
extern uint8_t g_147bd1480;

void sub_142ab31f0(struct s_142ab31f0_0 *a1, struct s_142ab31f0_1 *a2);

#ifdef __cplusplus
}
#endif
