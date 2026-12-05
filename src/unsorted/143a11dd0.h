#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a12100_32 s_140337170_32
#define s_143a12100_33 s_140337170_32
#define s_143a11dd0_32 s_14003d350_38

struct s_143a11dd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a11dd0_0) == 56, "");

struct s_143a11dd0_0;

extern uint32_t g_14abb3290;

int32_t sub_143a11dd0(struct s_143a11dd0_0 *a1);
void sub_143a12100(void *a1);

#ifdef __cplusplus
}
#endif
