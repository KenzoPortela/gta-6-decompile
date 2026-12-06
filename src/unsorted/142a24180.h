#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a24180_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a24180_1) == 136, "");

struct s_142a24180_1;

extern const uint8_t g_1463174e0[];
extern const uint8_t g_1463175c0[];

uint64_t sub_142a24180(uint64_t a1, struct s_142a24180_1 *a2);

#ifdef __cplusplus
}
#endif
