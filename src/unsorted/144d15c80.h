#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d15c80_33 s_1408a6810_46
#define s_144d15c80_34 s_140242ce0_33

struct s_144d15c80_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d15c80_0) == 120, "");
struct s_144d15c80_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d15c80_32) == 160, "");

struct s_144d15c80_0;

void sub_144d15c80(struct s_144d15c80_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
