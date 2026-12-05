#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d6df80_1 s_14000bb80_33
#define s_142d6df80_32 s_141e92620_128

struct s_142d6df80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6df80_0) == 48, "");

struct s_142d6df80_0;
struct s_14000bb80_33;

int32_t sub_142d6df80(struct s_142d6df80_0 *a1, struct s_142d6df80_1 *a2);
int8_t sub_142d6e010(uint64_t a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
