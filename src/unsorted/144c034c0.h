#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c03500_0 s_1400016d0_33
#define s_144c03500_33 s_14000e2a0_37
#define s_144c03500_34 s_1400882c0_35
#define s_140b436b0_0 s_1400016d0_33

struct s_144c03500_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[536];
    uint32_t f0xb08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c03500_32) == 2828, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_144c034c0(struct s_140b436b0_0 *a1, uint32_t a2);
void sub_144c03500(struct s_144c03500_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
