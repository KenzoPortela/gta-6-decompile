#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d7ea00_1 s_140adf960_34
#define s_144d7ea00_32 s_144d73380_32
#define s_144d7ea00_33 s_140003c30_33

struct s_144d7ea00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d7ea00_2) == 24, "");

struct s_140adf960_34;
struct s_144d7ea00_2;

void sub_144d7ea00(uint64_t a1, struct s_144d7ea00_1 *a2, struct s_144d7ea00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
