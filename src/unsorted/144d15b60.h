#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d15b60_1 s_140242ce0_33
#define s_144d15b60_33 s_1401f7500_143

struct s_144d15b60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d15b60_0) == 120, "");
struct s_144d15b60_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d15b60_32) == 160, "");

struct s_144d15b60_0;
struct s_140242ce0_33;

int32_t sub_144d15b60(struct s_144d15b60_0 *a1, struct s_144d15b60_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
