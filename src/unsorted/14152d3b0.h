#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14152d3b0_0 s_14002d460_32
#define s_14152d3e0_0 s_140034d40_0

struct s_14152d3b0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3b0_1) == 72, "");
struct s_14152d3b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3b0_32) == 32, "");

struct s_14002d460_32;
struct s_14152d3b0_1;
struct s_140034d40_0;
#define s_144f9eff0_1 class_14667eb80
struct class_14667eb80;

void sub_14152d3b0(struct s_14152d3b0_0 *a1, struct s_14152d3b0_1 *a2, uint32_t a3);
void sub_14152d3d0(struct s_14152d3e0_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3);

#ifdef __cplusplus
}
#endif
