#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d183e0_1 s_140242ce0_33

struct s_144d09f30_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09f30_2) == 24, "");

struct s_144d09f30_2;
struct s_140242ce0_33;

int32_t sub_144d09f30(uint64_t a1, uint64_t a2, struct s_144d09f30_2 *a3, struct s_144d183e0_1 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
