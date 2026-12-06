#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf7250_0 s_140095400_0
#define s_141bf72e0_0 s_140007210_32
#define s_141bf72e0_32 s_140007210_32

struct s_141bf72e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf72e0_33) == 88, "");
struct s_141bf72e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf72e0_34) == 56, "");

struct s_140095400_0;
struct s_140007210_32;

extern const uint8_t g_146554a10[];
extern const uint8_t g_146554a60[];
extern uint64_t g_1498cb7c8;

uint64_t sub_141bf7250(struct s_141bf7250_0 *a1);
uint64_t sub_141bf72d0(struct s_141bf72e0_0 *a1);
uint64_t sub_141bf72e0(struct s_141bf72e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
