#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04b20_1 s_140adf960_34
#define s_144d04b20_33 s_140bd5d80_36

struct s_144d04b20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04b20_2) == 24, "");
struct s_144d04b20_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04b20_32) == 48, "");

struct s_140adf960_34;
struct s_144d04b20_2;

void sub_144d04b20(uint64_t a1, struct s_144d04b20_1 *a2, struct s_144d04b20_2 *a3);

#ifdef __cplusplus
}
#endif
