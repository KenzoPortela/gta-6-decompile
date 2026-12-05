#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420cb960_0 {
    uint8_t _pad_0x0[2208];
    uint32_t f0x8a0_32;
    uint32_t f0x8a4_32;
    uint32_t f0x8a8_32;
    uint32_t f0x8ac_32;
    uint32_t f0x8b0_32;
    uint32_t f0x8b4_32;
    uint32_t f0x8b8_32;
    uint32_t f0x8bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cb960_0) == 2240, "");

struct s_1420cb960_0;
#define s_144e06070_0 class_146699e40
struct class_146699e40;

int32_t sub_1420cb960(struct s_1420cb960_0 *a1, struct s_144e06070_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
