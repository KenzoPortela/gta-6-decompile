#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe8890_0 s_140001440_32
#define s_144fe8890_34 s_14000b5b0_33

struct s_144fe8890_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe8890_32) == 4280, "");
struct s_144fe8890_33 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2712];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe8890_33) == 3976, "");

struct s_140001440_32;

void *sub_144fe8890(struct s_144fe8890_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
