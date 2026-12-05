#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb4890_0 s_14002d460_32

struct s_144cb4890_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4890_1) == 72, "");
struct s_144cb4890_32 {
    uint8_t _pad_0x0[2980];
    uint32_t f0xba4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4890_32) == 2984, "");

struct s_14002d460_32;
struct s_144cb4890_1;

void sub_144cb4890(struct s_144cb4890_0 *a1, struct s_144cb4890_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
